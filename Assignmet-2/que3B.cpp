#include <iostream>
namespace physics{
    
    double val;
    double min;
    double max;

    double clamp(double val, double min, double max){
        if(val < min){
            return min;
        }
        if(val> max){
            return max;
        }
        return val;

    }
    double lerp(double a, double b, double t) {
        return a + (b - a) * t;
    }
}

namespace GAME{
     int clamp(int val, int min, int max) {
        if (val < min)
            return min;

        if (val > max)
            return max;

        return val;
    }

    double lerp(double a, double b, double t) {
        return a + (b - a) * t;
    }
}

int main(){
    double velocity = physics:: clamp(20.3, 40.5, 50.4);
    double position = physics::lerp(0.0, 100.0, 0.5);
    int health = GAME::clamp(120, 0, 100);
    double animation = GAME::lerp(0.0, 100.0, 0.25);

     std::cout << "velocity: " << velocity <<std::endl;
     std::cout << "Position: " << position <<std::endl;
     std::cout << "health: " << health <<std::endl;
     std::cout << "animation: " << animation <<std::endl;
    return 0;
}