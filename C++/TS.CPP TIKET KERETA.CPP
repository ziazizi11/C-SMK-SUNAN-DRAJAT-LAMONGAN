#include<iostream>
#include<conio.h>
 int main()
{
int kode ,jum;
cout<<"###############"<<endl;
cout<<"MENU TIKET KERETA API"<<endl;
cout<<"###############"<<endl;
cout<<"1.normal 100000"<<endl;
cout<<"2.sedang 200000"<<endl;
cout<<"3.eklusif 500000"<<endl;
cout<<"4.keluar"<<endl;
cout<<"----------"<<endl;
cout<<"pilihan anda(1,2,3,4)?";
cin>>kode;
cout<<"----------"<<endl;
switch(kode)
{
case 1:
cout<<"Harga tiket /orang 100.000"<<endl;
cout<<"masukkan jumlah :";
cin>>jum;
cout<<endl;
cout<<"Total Bayar"<<jum*100000<<endl;
break;
case 2:
cout<<"Harga tiket /orang 200.000"<<endl;
cout<<"masukkan jumlah :";
cin >>jum;
cout<<endl;
cout<<"Total Bayar"<<jum*200000<<endl;
break;
case 3:
cout<<"harga tiket /orang 500.000"<<endl;
cout<<"masukkan jumlah :";
cin>>jum;
cout<<endl;
cout<<"Total Bayar"<<jum*500000<<endl;
break;
case 4:
default   :cout<<"pilihan tidak tersedia";
break;
}
cout<<"TERIMA KASIH TELAH DATANG KE STASION TSD &_&"<<endl;
cout<<"MOHON MAAF ATAS PELAYANAN YANG KURANG BAIK <_>"<<endl;
cout<<"BY:KH.M T-A-U- F-D-U-L-H"<<endl;
getche();
}
