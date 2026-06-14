#include<iostream.h>
#include<conio.h>
void main()
{
clrscr();
char a[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
int pos;
char player='x';
for(int i=0;i<9;i++)
{
clrscr();
cout<<a[0][0]<<"|"<<a[0][1]<<"|"<<a[0][2]<<endl;
cout<<"-----------------"<<endl;
cout<<a[1][0]<<"|"<<a[1][1]<<"|"<<a[1][2]<<endl;
cout<<"----------------"<<endl;
cout<<a[2][0]<<"|"<<a[2][1]<<"|"<<a[2][2]<<endl;
cout<<"\nplayer"<<player<<"Enter postion (1-9):";
cin>>pos;
if(pos==1) a[0][0]=player;
else if(pos==2) a[0][1]=player;
else if(pos==3) a[0][2]=player;
else if(pos==4) a[1][0]=player;
else if(pos==5) a[1][1]=player;
else if(pos==6) a[1][2]=player;
else if(pos==7) a[2][0]=player;
else if(pos==8) a[2][1]=player;
else if(pos==9) a[2][2]=player;
if(
(a[0][0]==player&&a[0][1]==player&&a[0][2]==player||
(a[1][0]==player&&a[1][1]==player&&a[1][2]==player)||
(a[2][0]==player&&a[2][1]==player&&a[2][2]==player)||
(a[0][0]==player&&a[1][0]==player&&a[2][0]==player)||
(a[0][1]==player&&a[1][1]==player&&a[2][1]==player)||
(a[0][2]==player&&a[1][2]==player&&a[2][2]==player)||
(a[0][0]==player&&a[1][1]==player&&a[2][2]==player)||
(a[0][2]==player&&a[1][1]==player&&a[2][0]==player)
))
{
cout<<"\nplayer"<<player<<"wins";
getch();
return;
}
if(player=='x')
player='0';
else player='x';
}
cout<<"\ngame draw";
getch();
}