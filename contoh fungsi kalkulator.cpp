#include <iostream>
using namespace std;

int tambah(int a, int b){
	return a+b;
}
int kurang(int a, int b){
	return a-b;
}
int kali(int a, int b){
	return a*b;
}
float bagi(int a, int b){
	return(float) a/b;
}

void tampilHasil(float hasil){
	cout << "Hasil=\t" <<hasil<<endl;
}

int main(){
	int pil, x, y;
	float hasil;
	
	cout << "1. Penjumlahan" <<endl;
	cout << "2. Pengurangan" <<endl;
	cout << "3. Perkalian" <<endl;
	cout << "4. Pembagian" <<endl;
	cout << "Pilih Operasi (1-4): ";
	cin >> pil;
	
	cout << "Masukkan Angka Pertama: ";
	cin >> x;
	cout << "Masukkan Angka Kedua: ";
	cin >> y;
	
	switch(pil){
		case 1:
			hasil=tambah(x,y);
			break;
		case 2:
			hasil=kurang(x,y);
			break;
		case 3:
			hasil=kali(x,y);
			break;
		case 4:
			hasil=bagi(x,y);
			break;
		default:
			cout << "Pilihan salah" <<endl;
			return 0;
	}
	tampilHasil(hasil);
}
