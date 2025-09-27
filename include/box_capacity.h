#ifndef BOX_CAPACITY_H
#define BOX_CAPACITY_H

// Написал как в JS (я фронтендер), 
// не шарю как это делают плюсовики
// вроде это типо стандартная штука (?) - уточню
/**
 * Вычисляет количество ящиков пиццы, которые можно разместить на складе
 * 
 * @param length_feet длина склада в футах
 * @param width_feet ширина склада в футах  
 * @param height_feet высота склада в футах
 * @return количество ящиков размером 16x16x16 дюймов, которые поместятся на складе
 */
int box_capacity(double length_feet, double width_feet, double height_feet);

#endif // BOX_CAPACITY_H
