#include "box_capacity.h"
#include <cmath>

int box_capacity(double length_feet, double width_feet, double height_feet) {
    const double box_size_feet = 16.0 / 12.0; // 16 дюймов в футах
    
    int boxes_length = static_cast<int>(std::floor(length_feet / box_size_feet));
    int boxes_width = static_cast<int>(std::floor(width_feet / box_size_feet));
    int boxes_height = static_cast<int>(std::floor(height_feet / box_size_feet));
    
    return boxes_length * boxes_width * boxes_height;
}
