// keeptest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


void read_grade(float g[3]) {


    cout << "Enter the grade1: ";
    cin >> g[0];
    cout << "Enter the grade2: ";
    cin >> g[1];
    cout << "Enter the grade3: ";
    cin >> g[2];

};

float calc(float g[3]){

    
    return (g[0] + g[1] + g[2])/3;

}

int main()
{

    float g[3];
    read_grade(g);
    //float result = calc(g);
    cout << "\n*************************\n";
    cout <<"The avrig of grade: " << calc(g);

}

