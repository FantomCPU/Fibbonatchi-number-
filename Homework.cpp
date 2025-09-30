#include <iostream>
#include <iomanip>

using namespace std;

int main () 
{
    int z;
  int first_num = 1;
  int second_num = 1;
  cout << "Incert the Fibbonatchi number " << endl;
  cin >> z;
    while (z > second_num) 
    {
        int third_num = first_num + second_num;
        first_num = second_num;
        second_num = third_num;
        cout << first_num << ' ' << second_num << endl;
    }
    if (z == second_num)
    cout << "Yes" <<endl;
    else 
    cout << "No" << endl;


    int Num;
    char Symb;
    int Line;
    int index = 0;
    cout << " Введите количество символов : " << endl;
    cin >> Num;
    cout << " Введите символ : " << endl;
    cin >> Symb;
    cout << " Укажте метод вывода : " << endl
        << " 1. Построчно " << endl
        << " 2. В строку " << endl;
        cin >> Line;
        while (index < Num) 
        {
            
        if (Line == 1) 
            cout << Symb << endl;
        if (Line == 2)
            cout << Symb;
            
            index++;
        };
        cout << endl << endl;

        int a;
        cout << "Введите число от 10 до 100" << endl;
        cin >> a;
        for  (int i = 0; i <= a; i += 2)
        cout << i << endl;
        
    }