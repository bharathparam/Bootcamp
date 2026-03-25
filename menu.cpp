#include <iostream>

void showMenu() {
    std::cout << "--- Bootcamp Day 3 Menu ---" << std::endl;
    std::cout << "1. Start Application" << std::endl;
    std::cout << "2. Settings" << std::endl;
    std::cout << "3. Exit" << std::endl;
}

int main() {
    int choice;
    showMenu();
    std::cout << "Select an option: ";
    std::cin >> choice;
    
    switch(choice) {
        case 1: std::cout << "Starting..." << std::endl; break;
        case 2: std::cout << "Opening Settings..." << std::endl; break;
        case 3: std::cout << "Exiting. Goodbye!" << std::endl; break;
        default: std::cout << "Invalid selection." << std::endl;
    }
    return 0;
}