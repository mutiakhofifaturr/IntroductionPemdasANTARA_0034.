#include <iostream>
using namespace std;

//Numeric nPanjang, nLebar, nKeliling
int Panjang, Lebar, Keliling;

void input()
{ 
    //diplay "masukkan panjang : "
    cout << "masukkan panjang : ";
    //Acept nPanjang
    cin >> Panjang;
    //diisplay "masukkan lebar : "
    cout << "masukkan lebar : ";
    cin >>Lebar;
}

int process()
{
    //compute nKeliling = 2(p+l)
    return Keliling = 2 * (Panjang + Lebar);
}

void output()
{
    //display "keliling persegi panjang : " + nKeliling
    cout << "keliling persegi panjang : " << Keliling;
}

int main()
{//mulai
    input();
    process();
    output();    
}//selesai