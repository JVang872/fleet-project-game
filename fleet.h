#include<iostream>
#include<string>
#include <fstream>
// #include "ship.h"

class Fleet{
    string uin;

    public:
    void saveFleet(Ship Flagship, int size){
        cout<<"Enter the same of the save:\n";
        cin>>uin;
        uin += ".txt";
        ofstream user(uin);
        user << Flagship.getName() << " leads a fleet of " << size;
        user.close();
        cout<< uin << " has been created.";
    }
    
    string getFileName() {
        return uin;
    }

};