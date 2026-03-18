#include <iostream>
#include <string>
#include <fstream>
#include <Windows.h>

using namespace std;


  
bool Space(char c);
string String(string s);
string Read(const string& fileName);
void Write(const string& fileName, const string& content);




int main() 
{
    SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

    string t1 = Read("t1.txt");

    if (t1.empty())
    {
        cerr << "Помилка: Файл 't1.txt' порожній або не вдалося прочитати файл." << endl;
        return 1;
	}

	cout << "Вміст файлу 't1.txt':\n" << endl;
	cout << "------------------------------" << endl;   
    cout << t1;
	cout << "------------------------------" << endl;

	string result = String(t1);
	Write("t2.txt", result);

   
    return 0;
}



bool Space(char c) 
{

    string punct = ".,!?;:-()[]{}'\"";
    return punct.find(c) != string::npos; // Якщо символ знайдено в рядку punct, він є пунктуацією  
}

string String(string s) {
    string result = "";

    for (size_t i = 0; i < s.length(); i++) {

        if (Space(s[i])) {

            if (!result.empty() && result.back() == ' ') {
                result.pop_back(); // видаляємо останній символ (пробіл) з результату       
            }
            result += s[i];

            // Пропускаємо всі пробіли, що йдуть одразу ПІСЛЯ пунктуації
            while (i + 1 < s.length() && s[i + 1] == ' ') {
                i++;
            }
        }
        else if (s[i] != ' ') {
            result += s[i];
        }
        else {
            // Додаємо пробіл між словами, якщо це не початок і не перед пунктуацією
            if (!result.empty() && result.back() != ' ') {
                result += ' ';
            }
        }
    }
    return result;
}

string Read(const string& fileName)
{
    ifstream file(fileName); 
    string content = "";
    string line;

    if (file.is_open()) {
        while (getline(file, line)) {
            content += line + "\n"; // Зберігаємо переноси рядків
        }
        file.close();
    }
    else {
        cerr << "Помилка: Не вдалося знайти або відкрити файл '" << fileName << "'" << endl;
    }
    return content;
}



void Write(const string& fileName, const string& content) {
    ofstream file(fileName); 
    if (file.is_open()) 
    {
        file << content;
        file.close();
        cout << "Результат успішно записано у файл " << fileName << endl;
    }
    else 
    {
        cerr << "Помилка при записі у файл " << fileName << endl;
    }
}

