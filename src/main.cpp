#include "date.hpp"
#include <iostream>
#include <iterator>
#include <ostream>

int main() {
  Date birthday(6, 11, 2003);
  std::cout << "Мой день рождения: ";
  birthday.print();
  std::cout << std::endl;

  Date afterWeek = birthday + 7;
  std::cout << "Через неделю, после моего дня рождения: ";
  afterWeek.print();
  std::cout << std::endl;

  std::cout << "Эти даты равны?" << std::endl;
  std::cout << (birthday == afterWeek ? "Да" : "Нет") << std::endl;
  long howDays = afterWeek - birthday;
  std::cout << "Разница дат: " << howDays << std::endl;
  afterWeek = afterWeek - howDays;
  std::cout << "Вычтем разницу из большей" << std::endl;

  std::cout << "Мой день рождения: ";
  birthday.print();
  std::cout << std::endl;
  std::cout << "Полученная дата: ";
  afterWeek.print();
  std::cout << std::endl;
  std::cout << "Эти даты не равны?" << std::endl;
  std::cout << (birthday != afterWeek ? "Да" : "Нет") << std::endl;
  std::cout << "Эти даты равны?" << std::endl;
  std::cout << (birthday == afterWeek ? "Да" : "Нет") << std::endl;
}
