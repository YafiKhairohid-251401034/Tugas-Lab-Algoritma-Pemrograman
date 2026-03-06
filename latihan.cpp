#include <iostream>
using namespace std;

int main () {
    system("cls"); //ini untuk clear screen agar tidak ramai
    string nama; //nama kita deklarasiin sebagai string
    int gol, anak; //golongan dan jumlah anak kita masukkan di integer karena user menginput bilangan bulat
    long pajak, gapok, gatot; //disini gaji pajak, gaji pokok, dan gaji total saya letak di longint karena takut kurang


    cout<<"Masukkan nama anda: "; //output yang keluar
    getline(cin, nama); //user menginput nama, dan bisa input spasi karena pakai getline

    
    cout<<"Masukkan golongan anda (1, 2, 3):  "; //output yang keluar
    cin>>gol;//user menginput golongan berapa

    //kondisi kondisi untuk golongan
    if(gol==1){
        gapok=5000000; //golongan 1 gaji pokoknya 5jt
    }
    else if(gol==2){
        gapok=3000000; //golongan 2 gaji pokoknya 5jt
    }
    else if(gol==3){
        gapok=2500000; //golongan 3 gaji pokoknya 5jt
    }
    else  {
        cout<<"masukkan hanya 1-3"<<endl; //jika yang dimasukkan selain 1, 2, 3 akan direturn 0
        return 0;//program akan berhenti
    }


    cout<<"Jumlah anak: "; //output ke layar
    cin>>anak; //user memasukkan jumlah anak

    //perhitungan jika dikenakan pajak 5%
    pajak= gapok * (float)5/(float)100;

    //kondisi kondisi jika memiliki anak 1,2 atau 3
    if (anak==1 | anak==2) {
        gatot=gapok-pajak+500000; //jika anak 1 atau 2, hasil pajak tadi akan ditambah 500rb
    }
    else if(anak==0){
        gatot=gapok-pajak; //jika tidak punya anak, hasil pajak tadi adalah gaji total
    }
    else {
        gatot=gapok-pajak+750000; //jika anak 3, hasil pajak tadi akan ditambah 750rb
    }
    cout<<"Gaji total adalah: Rp"<<gatot; //tampilan hasil gaji total

}