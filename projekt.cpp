#include <iostream>
using namespace std;

int main(){
    int x;
    cin >> x;

    if(x <=0){
        cout << "Blad: liczba musi byc dodatnia!" <<endl;
        return 0;
    }

    cout << "Wczytano: "<< x << endl;
    return 0;
}