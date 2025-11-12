#include <iostream>
#include <thread>
#include <chrono>
#include <iomanip>

int main(){

    int seconds = 0;
    int minutes = 0;
    int hours = 0;
    int time = 0;

    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    std::cout << "Введите время для обратного отсчета" << std::endl;
    std::cout << "Введите часы: ";
    std::cin >> hours;
    std::cout << "Введите минуты: ";
    std::cin >> minutes;
    std::cout << "Введите секунды: ";
    std::cin >> seconds;

    time = (hours * 3600) + (minutes * 60) + seconds;

    while(time > 0){
        if (time <= 5)
            std::cout << "\033[31m";
        else
            std::cout << "\033[32m";

        std::cout 
            << std::setfill('0') << std::setw(2) << time / 3600 << " ч "
            << std::setfill('0') << std::setw(2) << (time % 3600) / 60 << " м "
            << std::setfill('0') << std::setw(2) << time % 60 << " с "
            << "\033[0m" << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(1));
        time--;
    }
    std::cout << "Время вышло!" << std::endl;

    return 0;
}