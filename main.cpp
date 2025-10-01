#include <SFML/Graphics.hpp> // order of #include is very important
#include <SFML/Window.hpp>
#include <SFML/Main.hpp>
#include <iostream>
#include "ship.h"
#include "fleet.h"
#include <string>
#include <fstream>
#include <vector>
#include <fstream>

using namespace std;
using namespace sf;

int SIZE;
string FName;

int main(){
    Fleet player;
    Ship flagship;
    ofstream save;

    // vector<Ship> armada;
    cout<<"Enter the size of your fleet:\n";
    cin>>SIZE;

    flagship = flagship.createShip();

    cout<<"Your flagship, " << flagship.getName() << " is leading a fleet of " << SIZE << " vessels.";

    char uin;
    cout<<"\nWould you like to save this armada? (y/n)?\n";
    cin>>uin;
    while(uin != 'y' && uin != 'n'){
        cout<<uin << " is not a valid argument. Try again (y/n):\n ";
        cin>>uin;
    }

    if (uin != 'y') return 0;
    player.saveFleet(flagship, SIZE);
    save.close(); //SAVE WORKS, WO
    

    RenderWindow win(VideoMode());
    vector<int> arr = {5,4,22};
    vector<int>& nums = arr;
    nums.size();
    vector<int> twoSum(vector<int>& nums, int target);

    
    return 0;
}