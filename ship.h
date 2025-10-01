#include<string>
#include<iostream>
#include <SFML/Graphics.hpp>
// #include <SFML/Window.hpp>
// #include <SFML/System.hpp>


using namespace std;

class Ship{
    public:
    string vNAME;
    int FHealth, FSpeed;

    Ship() {}

    Ship(string name, int health, int speed){
        vNAME = name;
        FHealth = health;
        FSpeed = speed;
        try {
            if (stoi(vNAME)){
                string tmp = "No. ";
                vNAME = tmp + vNAME;
            }
        }
        catch (const invalid_argument& e) {}
        
    }

    string getName(){
        return vNAME;
    }

    int getHealth() {
        return FHealth;
    }
    int getSpeed() {
        return FSpeed;
    }

    Ship createShip(){
        string name;
        int h, s, Fs;
        cout<<"Enter the name of your flagship:\n";
        cin>>name;

        cout<<"Enter the speed of your flagship in terms of kilometers/second:\n";
        cin>>Fs;

        cout<<"Enter the health of your flagship:\n";
        cin>>h;
        return Ship(name,h,Fs);
    }

};

//     int armada[fleet];

// void loadFromFile(const string& filename){
//     ifstream fin(filename);
//     string first, last;
//     int id;
//     while (fin >> first){

//     }
// }