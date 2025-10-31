#include <iostream> 
#include <string>   
#include <future>   
#include <thread>   
#include <chrono>   


std::string check_assignment(std::string student_name, int score_to_get) {
    std::cout << "Починаю перевірку : " << student_name << "...\n";


    std::this_thread::sleep_for(std::chrono::seconds(1));


    return "Студент " + student_name + " отримав " + std::to_string(score_to_get) + " балів";
}

int main() {

    setlocale(LC_ALL, "Ukrainian");

    std::cout << "Викладач починає перевірку\n";

    std::future<std::string> future1 = std::async(check_assignment, "Петро Петро", 91);

    std::future<std::string> future2 = std::async(check_assignment, "микола микола ", 88);

    std::cout << "Головний потік: їм печиво і дивлюсь прогноз погоди..\n";

    std::string result1 = future1.get();
    std::cout << "Результат 1: " << result1 << std::endl;

    std::string result2 = future2.get();
    std::cout << "Результат 2: " << result2 << std::endl;

    std::cout << "Усі завдання перевірено.\n";

    return 0;
}