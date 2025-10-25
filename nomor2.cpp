#include<iostream>
#include<cmath> // header yang berisi deklarasi untuk fungsi matematika umum
using namespace std;

// deklarasikan nilai konstanta Pi di awal karena agar bisa digunakan di segala tempat
const double Pi=3.1416;
// fungsi distance antar titik
double distance(double x1, double x2, double y1, double y2){
    double d=sqrt(pow(x2-x1, 2)+pow(y2-y1, 2));
    return d;
}
// fungsi jari-jari lingkaran
double jari_jari(double x1, double x2, double y1, double y2){
    double r=sqrt(pow(x2-x1, 2)+pow(y2-y1, 2));
    return r;
}
// fungsi keliling lingkaran
double keliling(double r){
    double c=2*Pi*r;
    return c;
}
// fungsi luas lingkaran
double luas(double r){
    double a=Pi*pow(r, 2);
    return a;
}

int main(){
    double x1, x2, y1, y2; // (x1,y1)=titik koordinat ke 1, (x2,y2)=titik koordinat ke 2 
    double d, r, c, a; // d=distance, r=jari-jari, c=circumference, a=area

    cout<<"Masukkan koordinat titik pusat x1 dan y1\n";
    cout<<"Nilai x1 adalah ";
    cin>>x1; // input titik koordinat x1
    cout<<"Nilai y1 adalah ";
    cin>>y1; // input titik koordinat y1
    cout<<endl;
    cout<<"Masukkan koordinat titik lainnya x2 dan y2\n";
    cout<<"Nilai x2 adalah ";
    cin>>x2; // input titik koordinat x2
    cout<<"Nilai y2 adalah ";
    cin>>y2; // input titik koordinat y2
    cout<<endl;

    d=distance(x1, x2, y1, y2); // memanggil fungsi distance
    cout<<"Nilai distance adalah "<<d<<endl; // output distance
    r=jari_jari(x1, x2, y1, y2); // memanggi fungsi jari-jari
    cout<<"Nilai jari-jari adalah "<<r<<endl; // output jari-jari
    c=keliling(r); //memanggil fungsi keliling
    cout<<"Nilai keliling adalah "<<c<<endl; // output keliling
    a=luas(r); // memanggil fungsi luas
    cout<<"Nilai luas adalah "<<a<<endl; // output luas
    cout<<endl;

    return 0;
}