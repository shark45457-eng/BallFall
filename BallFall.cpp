

#include <iostream>
#include "constants.h"
#include <cmath>
using namespace constants;

double heightTower()
{
    double startheight;
    std::cout << "Enter the initial height of the tower in meters: ";
    std::cin >> startheight;
    if (startheight < 0)
        std::cout << "Error";     
    return startheight;

}

void countHeigtBall(double startheight)
{
    double currentHeight = startheight;
    int sec = 0;
    while (currentHeight > 0)
    {
        
        currentHeight = startheight - (my_gravity * pow(sec, 2)) / 2;
        if (currentHeight < 0)
            break;                                           
        std::cout << "at " << sec << " the ball is at height : " << currentHeight << std::endl;
            sec = sec + 1;
    
    
    }
    
    std::cout << "At "<< sec <<" seconds, the ball is on the ground.";


}


int main()
{
    double startheight = heightTower();
    countHeigtBall(startheight);
    
}

