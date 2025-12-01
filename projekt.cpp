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
	if (!(cin >> x))
        return 0;

    if(x <=0){
        cout << "Blad: liczba musi byc dodatnia!" <<endl;
        return 0;
    }

	cout << "Wczytano: " << x << endl;

	bool pierwsza = czy_pierwsza(x);
	cout << x << " -> "<<(pierwsza ? "TAK" : "NIE") << endl;


	return 0;
}


