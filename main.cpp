#include <iostream>
#include "trapezoid.h"
#include "rhombus.h"
#include "pentagon.h"
#include "array.h"

int main() {
    Array<double> figures;
    
    int choice;
    while (true) {
        std::cout << "1 - Добавить трапецию (4 точки x y)\n"
                  << "2 - Добавить ромб (4 точки x y)\n"
                  << "3 - Добавить пятиугольник (5 точек x y)\n"
                  << "4 - Вывести все фигуры\n"
                  << "5 - Показать суммарную площадь\n"
                  << "6 - Выход\n"
                  << "Выбор: ";
        
        if (!(std::cin >> choice)) break;
        
        if (choice == 1) {
            std::cout << "Введите координаты 4 точек трапеции:\n";
            figures.add(std::make_shared<Trapezoid<double>>(std::cin));
        } else if (choice == 2) {
            std::cout << "Введите координаты 4 точек ромба:\n";
            figures.add(std::make_shared<Rhombus<double>>(std::cin));
        } else if (choice == 3) {
            std::cout << "Введите координаты 5 точек пятиугольника:\n";
            figures.add(std::make_shared<Pentagon<double>>(std::cin));
        } else if (choice == 4) {
            std::cout << "\n--- Все фигуры ---\n";
            figures.printAll();
            std::cout << "---\n";
        } else if (choice == 5) {
            std::cout << "Общая площадь: " << figures.totalArea() << "\n";
        } else if (choice == 6) {
            std::cout << "Выход.\n";
            break;
        } else {
            std::cout << "Неизвестная команда.\n";
        }
    }
    
    return 0;
}