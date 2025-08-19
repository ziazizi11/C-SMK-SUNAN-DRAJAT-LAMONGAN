   #include<conio.h>
#include<iostream.h>
main()
{
int  total_belanja;
float discount;
clrscr();
cout<<"***PROGAM DISCOUNT BELANJA***"<<endl;
cout<<"MASUKKAN jumlah belanja  :  ";
cin>>total_belanja;
if (total_belanja>100000)
{
 cout<<"SELAMAT ANDA DAPAT HADIAH POTONGAN SEBESAR 10 %  " ;
 discount=total_belanja *0.1;
 cout<<discount;
 cout<<endl;
}
cout<<"TERIMAKASIH SUDAH BELANJA DITEMPAT KAMI";
getche();
}