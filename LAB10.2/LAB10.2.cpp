#define _CRT_SECURE_NO_WARNINGS 
#include <iostream> 
#include <fstream> 
#include <string> 

using namespace std;

void PrintTXT(char* fname)    
{
    ifstream fin(fname);       
    string s;                 
    while (getline(fin, s))  
    {
        cout << s << endl;     
    }
    cout << endl;
}
string RemoveBrackets(const string& s)
{
    string result = "";
    int openBrackets = 0;
    size_t i = 0;

    while (i < s.length())
    {
        if (s[i] == '(')
        {
            openBrackets++;
        }
        else if (s[i] == ')')
        {
            if (openBrackets > 0)
                openBrackets--;
        }
        else
        {
            if (openBrackets == 0)
                result += s[i];
        }
        i++;
    }

    return result;
}
void CopyWithoutBrackets(char* fname, char* gname)
{
    ifstream fin(fname);
    ofstream fout(gname);

    if (!fin) { 
        cout << "Error: file 1 not found!" << endl; 
        return; 
    }
    if (!fout) {
        cout << "Error: cannot create file 2!" << endl;
        return; 
    }

    string s;
    while (getline(fin, s))
    {
        string processed = RemoveBrackets(s);
        if (!processed.empty())
            fout << processed << endl;
    }
    cout << "Done! File saved: " << gname << endl;
    cout << endl;
}
int main()
{
 
    char fname[100];                   
    cout << "enter file name 1: "; cin >> fname;  
    cout << endl;
    PrintTXT(fname);

    char gname[100];                    
    cout << "enter file name 2: "; cin >> gname;
    CopyWithoutBrackets(fname, gname);
    PrintTXT(gname);                    

    return 0;
}