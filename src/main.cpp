#include <iostream>
#include <iomanip>
#include "box_capacity.h"

int main() {
    double length, width, height;
    
    std::cout << "=== Timaty Pizza - Калькулятор вместимости склада ===" << std::endl;
    std::cout << "Введите размеры склада в футах:" << std::endl;
    
    std::cout << "Длина склада (футы): ";
    std::cin >> length;
    
    std::cout << "Ширина склада (футы): ";
    std::cin >> width;
    
    std::cout << "Высота склада (футы): ";
    std::cin >> height;
    
    if (length <= 0 || width <= 0 || height <= 0) {
        std::cout << "Ошибка: все размеры должны быть положительными числами!" << std::endl;
        return 1;
    }
    
    int total_boxes = box_capacity(length, width, height);
    
    std::cout << std::endl;
    std::cout << "=== Результат ===" << std::endl;
    std::cout << "Размеры склада: " << length << " x " << width << " x " << height << " футов" << std::endl;
    std::cout << "Размер ящика: 16 x 16 x 16 дюймов (4/3 x 4/3 x 4/3 фута)" << std::endl;
    std::cout << "Количество ящиков, которые поместятся: " << total_boxes << std::endl;
    
    return 0;
}
