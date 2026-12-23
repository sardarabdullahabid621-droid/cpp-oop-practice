#include <iostream>
using namespace std;

class Engine
{
public:
    void startEngine()
    {
        cout << "Engine started..." << endl;
    }

    void stopEngine()
    {
        cout << "Engine stopped..." << endl;
    }
};

class MusicSystem
{
public:
    void startMusic()
    {
        cout << "Music is started..." << endl;
    }

    void stopMusic()
    {
        cout << "Music is stopped..." << endl;
    }
};

class Car : public Engine, public MusicSystem
{
public:
    void drive()
    {
        cout << "Car is driving...." << endl;
    }
};


int main (){
    Car c1 ;

    c1.startEngine() ;
    c1.stopEngine() ;


    c1.startMusic();
    c1.stopMusic() ;

    c1.drive() ;

    return 0 ;
}
