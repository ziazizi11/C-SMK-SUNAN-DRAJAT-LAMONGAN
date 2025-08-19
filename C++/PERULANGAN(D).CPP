#include<conio.h>
#include<iostream.h>
main()
{
int i,j,n;
cout<<"MASUKKAN NILAI N:";
cin>>n;
for(i=1;i<=n;i++)
{
for(j=1;j<=i;j++)
{
cout<<"*";
}
cout<<endl;
}
getche();
}