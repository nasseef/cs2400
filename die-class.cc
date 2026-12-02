/**
 *   @file: die-class.cc
 * @author: Nasseef Abukamail
 *   @date: December 02, 2026
 *  @brief: Add Description
 */

#include <cstdlib>
#include <iomanip>
#include <iostream>
using namespace std;

class Die {
   public:
    Die();
    Die(int newNumSides);

    int getNumSides();
    int getFaceValue();
    void setNumSides(int newNumSides);

    void roll();

   private:
    int numSides;
    int faceValue;
};

/// Constants and function prototypes

int main(int argc, char const* argv[]) { 
    Die d1;
    Die d2(12);

    //cout << d1.getFaceValue() << endl;
    
    for (size_t i = 0; i < 10; i++)
    {
        d2.roll();
        cout << d2.getFaceValue() << endl;
    }
    
    return 0; }  /// main

Die::Die() {
    srand(time(nullptr));
    numSides = 6;
    faceValue = rand() % numSides + 1;  // 1 - 6
}

Die::Die(int newNumSides) {
    if (newNumSides > 1) {
        numSides = newNumSides;
    } else {
        numSides = 6;
    }
    srand(time(nullptr));
    faceValue = rand() % numSides + 1;
}

int Die::getNumSides() { 
    return numSides; 
}
int Die::getFaceValue() { 
    return faceValue; 
}

void Die::roll(){
    faceValue = rand() % numSides + 1;
}

void Die::setNumSides(int newNumSides){
    if (newNumSides > 1)
    {
        numSides = newNumSides;
        roll();
    }    
}
