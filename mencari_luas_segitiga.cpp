#include <iostream>
using namespace std; 

int main() {
    float alas, tinggi, hasilLuasSegitiga;

    cout << "Masukan Alas : ";
    cin >> alas;

    cout << "Masukan Tinggi : ";
    cin >> tinggi;

    hasilLuasSegitiga=alas*tinggi/2;
    cout<<"hasil luas Segitiga = " <<hasilLuasSegitiga<<endl;
    

    return 0;
}