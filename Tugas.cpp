#include <iostream>
using namespace std;

int main() {
    string nama;
int BD, Aljabar, PAI, SD, PL;
double hasil;
cout<<"Masukkan nama : ";
cin>>nama;


cout<<"Masukkan nilai Basis Data : ";
cin>>BD;
cout<<"Masukkan nilai Aljabar : ";
cin>>Aljabar;
cout<<"Masukkan nilai Pendidikan Agama Islam : ";
cin>>PAI;
cout<<"Masukkan nilai Struktur Data : ";
cin>>SD;
cout<<"Masukkan nilai Pemrograman Lanjutan : ";
cin>>PL;

hasil = (BD + Aljabar + PAI + SD + PL) / 5;
cout << "\nNama: " << nama << endl;
cout << "Rata-rata: " << hasil << endl;
cout << "hasil: ";
if (hasil>=86) {
    cout<<"A";
} else if (hasil>=80) {
    cout<<"B";
} else if (hasil>=70) {
    cout<<"C";
} else if (hasil>=60) {
    cout<<"D";
} else {
    cout<<"E";
}
}

