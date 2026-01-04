#include <iostream>

using namespace std;

int main(){
	float pil1, pil2, hasil;
	char aritmatika;
	
	cout << "KALKULATOR \n \n";
	cout << "\nMasukkan Bilangan Pertama \t :"; //menampilkan sebuah perintah di program yg dijalankan
	cin >> pil1; //untuk si user memasukkan angka 
	cout << "\nPilih Operator: +, -, *, / \t :";
	cin >> aritmatika;
	cout << "\nMasukkan Bilangan Kedua \t :";
	cin >> pil2;
	cout << "\nHasil Perhitungan \t\t: ";
	cout << pil1 << aritmatika << pil2;
	
	if (aritmatika == '+'){
		hasil = pil1 + pil2;
	} else if (aritmatika == '-'){
		hasil = pil1 - pil2;
	} else if (aritmatika == '*'){
		hasil = pil1 * pil2;
	} else if (aritmatika == '/'){
		hasil = pil1 / pil2;
	} else {
		cout << "Operator yang Anda Masukkan Salah!" <<endl;
	}
	
	cout << " = " << hasil << endl;
}
