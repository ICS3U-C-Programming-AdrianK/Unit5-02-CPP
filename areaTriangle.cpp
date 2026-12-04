// copyright (c) 2026 all rights reserved
// Created by : Adrian student
// Date : 30th NOV 2026
// This program asks the user for the length and width
// of a triangle, calculates its area and then displays
// the result to the user.
#include <iostream>
#include <string>

void CalcArea(float base , float height) {
    // Calculate the area of the triangle
    float area = (base * height) / 2;

    // Display the area to the user
    std::cout << "The area of this triangle is : " << area << "m²";
    std::cout << "\n";
}
int main() {
    // define variables
    float baseFromUser;
    float heightFromUser;
    std::string baseAsStr;
    std::string heightAsStr;

    // Get the base of the triangle from user
    std::cout << "Enter the base of the triangle(m) : ";
    std::cin >> baseAsStr;

    // Get the height of the triangle from user
    std::cout << "Enter the height of the triangle(m) : ";
    std::cin >> heightAsStr;

    try {
        // cast the height from string to a float
        heightFromUser = std::stof(heightAsStr);
        // cast the base from a string to a float
        baseFromUser = std::stof(baseAsStr);

        // set a condition if user enter a negative height value
        if (heightFromUser > 0) {
            // # Set a condition if user enter a negative base value
            if (baseFromUser > 0) {
                // call function CalcArea(float base , float height)
                CalcArea(baseFromUser, heightFromUser);

            } else {
                std::cout <<"The base of the triangle must be greater than 0";
                std::cout << "\n";
            }
        } else {
            std::cout << "The height of the triangle must be greater than 0";
            std::cout << "\n";
        }
    } catch (std::invalid_argument) {
        std::cout << "The base and height of the triangle"
        << " must be valid numbers";
        std::cout << "\n";
    }
}
