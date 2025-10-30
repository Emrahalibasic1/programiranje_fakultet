#include <iostream>

using namespace std;

int main()
{
   /* int dan;
    cout << "Unesite dan u sedmici:"<<endl;
    cin>>dan;
    switch(dan) {
case 1:
    cout<<"Danas je ponedjeljak"<<endl;
    break;
case 2:
    cout<<"Danas je utorak"<<endl;
    break;

case 3:
    cout<<"Danas je srijeda"<<endl;
    break;

case 4:
    cout<<"Danas je cetvrtak"<<endl;
    break;

case 5:
    cout<<"Danas je petak"<<endl;
    break;
case 6:
    cout<<"Danas je subota"<<endl;
    break;
case 7:
    cout<<"Danas je nedelja"<<endl;
    break;
default:
    cout<<"Nistaa"<<endl;
    }

    char mjesec;
    cout<<"Unesite mjesec"<<endl;
    cin>>mjesec;

    switch(mjesec) {
case 'A':
    cout<<"Januar"<<endl;
    break;
case 'F':
    cout<<"Februar"<<endl;
    break;

case 'M':
    cout<<"Mart"<<endl;
    break;

case 'P':
    cout<<"April"<<endl;
    break;

case 'm':
    cout<<"Maj"<<endl;
    break;
case 'J':
    cout<<"Jun"<<endl;
    break;
case 'L':
    cout<<"Jul"<<endl;
    break;
case 'G':
    cout<<"August"<<endl;
    break;
case 't':
    cout<<"Septembar"<<endl;
    break;
case 'o':
    cout<<"Oktobar"<<endl;
    break;
case 'c':
    cout<<"Novembar"<<endl;
    break;
case 'u':
    cout<<"Decembar"<<endl;
    break;
default:
    cout<<"Nistaa"<<endl;
    }

*/

    int mejdq, mejd2;
    double vrijednost;

    cout << "Unesi vrijednost: ";
    cin >> vrijednost;
    cout << "Dali hoces km,m ili cm odgovor 1,2 i 3 ili obratno:";
    cin >> mejdq >> mejd2;

    if (mejdq == 1 && mejd2 == 2) {
        cout << vrijednost * 1000;
    }
    else if (mejdq == 1 && mejd2 == 3) {
        cout << vrijednost * 100000;
    }
    else if (mejdq == 2 && mejd2 == 1) {
        cout << vrijednost / 1000;
    }
    else if (mejdq == 2 && mejd2 == 3) {
        cout << vrijednost * 100;
    }
    else if (mejdq == 3 && mejd2 == 2) {
        cout << vrijednost / 100;
    }
    else if (mejdq == 3 && mejd2 == 1) {
        cout << vrijednost / 100000;
    }

    else {
        cout << "E nece da moze";
    }

    return 0;
}
