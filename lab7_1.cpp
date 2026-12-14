#include<iostream>

using namespace std;

int main(){
    string pass ;
    int i = 0, l = 0 ;
    cout << "Create a password: ";
    cin >> pass ;
    while(i < 9)
    {
        if(pass[i] == '7')
        {
            l++ ;
            if(i == 8 && l == 3)
            {
                cout << "Good password.";
                return 0 ;
            }
        }
        else
        {
            if(l == 3)
            {
                cout << "Good password.";
                return 0 ;
            }
            l = 0 ;
        }
        i++ ;
    }
    cout << "Bad password.";
}