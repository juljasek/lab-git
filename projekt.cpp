#include <iostream>
using namespace std;

bool czy_pierwsza(int n){
    if(n <= 1)
        return false;
    if(n == 2)
        return true;
    if(n%2==0)
        return false;

    for(int i = 3; i * i <=n; i+=2){
        if(n % i == 0)
            return false;
    }
    return true;
}


int main(){
	int x;
	cin >> x;

	cout << "Wczytano: " << x << endl;

	if(czy_pierwsza(x))
        cout << "Liczba jest pierwsza" << endl;
    else
        cout << "Liczba nie jest pierwsza" << endl;
	return 0;
}
