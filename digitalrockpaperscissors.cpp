#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
srand(static_cast<unsigned int>(time(0)));
int randomNum = rand() % 3;
    char secretletter;

    //  Map that number to a letter
    if (randomNum == 0) secretletter = 'P';
    else if (randomNum == 1) secretletter = 'R';
    else secretletter = 'S';
char userletter;
cout<<"Enter letter of choice(P(paper),R(Rock),S(scissors): ";
cin>>userletter;
if (userletter=='P'&&secretletter=='R'){
cout<<"I chose " <<secretletter<< " YOU WIN!!";}
else if(userletter=='R'&&secretletter=='P'){
cout<<"I chose " <<secretletter<< " YOU LOOSE!!";}
else if(userletter=='P'&&secretletter=='S'){
cout<<"I chose " <<secretletter<< " YOU LOOSE!!";}
else if(userletter=='S'&&secretletter=='R'){
cout<<"I chose " <<secretletter<< " YOU LOOSE!!";}
else if(userletter=='R'&&secretletter=='S'){
cout<<"I chose " <<secretletter<< " YOU WIN!!";}
else if(userletter=='S'&&secretletter=='R'){
cout<<"I chose " <<secretletter<< " YOU LOOSE!!";}
else
cout<<"INVALID INPUT";
return 0;
}
