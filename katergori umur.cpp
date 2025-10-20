#include <iostream>
using namespace std;

int main(){
	
	int umur;
	string kategori;
	string nama;
	
	cout << "Nama Anda : ";
	cin >> nama;
	cout << "Berapa Umur Anda : ";
	cin >> umur;
	
	if  (umur < 13){
		kategori = "SU";	
	}else if (umur >= 13 && umur <= 16){
		kategori = "R13";
	}else if (umur >= 17 && umur <= 20){
		kategori = "D17";
	}else {
		kategori = "D21";
	}
	
	cout << endl;
	
	cout <<"Anda Termasuk Kategori " << kategori;
	
}
