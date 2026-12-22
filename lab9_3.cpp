#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int age, height, bounty;
    string cha;
    cout << "Enter your age: ";
    cin >> age;
    if( age <= 25 ){
        cout << "Enter your height: ";
        cin >> height;
        if( height < 100 ){
            cha = "Chopper";
        }else if( height < 180 and height >= 100 ){
            cha = "Usopp";
        }else{
            cout << "Enter your bounty: ";
            cin >> bounty;
            if( bounty > 1.1*powr(10,9) ){
                cha = "Zoro";
            }else{
                cha = "Sanji";
            }
        }
    }else if( age > 25 and age <= 60){
        cout << "Enter your bounty: ";
        cin >> bounty;
        if( bounty > 5*powr(10,8) ){
            cha = "Jinbe";
        }else{
            cha = "Franky";
        }
    }else{
        cha = "Brook";
    }
    cout << "Your character = " << cha;

    return 0;
}
