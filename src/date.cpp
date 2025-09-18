#include "date.hpp"

char dayInMonth[12] = {31, 28, 31, 30, 31, 30,
                       31, 31, 30, 31, 30, 31}; //  Дней в месяце

// Это високосный год?
static bool isLeap(int year) {
  return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Вспомогательная функция для получение дней в месяце
char daysInMonth(int year, int month) {
  if (month == 2 && isLeap(year))
    return 29;
  return dayInMonth[month - 1];
}

long Date::toDays() const {
  bool isNegative = year < 0;
  short y = abs(year);
  long days = 0L;

  for (int i = 0; i < y; i++) {
    days += isLeap(i) ? 366 : 365;
  }

  for (int i = 0; i < month; i++) {
    days += daysInMonth(y, i);
  }
  days += day;
  if (isNegative)
    return -days;
  return days;
}

Date::Date(long days) {
  bool isNegative = days < 0;
  days = std::abs(days);
  year = 0;
  while (days > (isLeap(year) ? 366 : 365)) {
    days -= (isLeap(year) ? 366 : 365);
    year++;
  }
  if (isNegative) {
	year = -year;
  }
  month = 0;
  while (days > daysInMonth(year, month)) {
    days -= daysInMonth(year, month);
    month++;
  }
  
  this->day = days;
}

Date::Date(unsigned char day, unsigned char month, short year) {
  if (month == 0 || month > 12)
    throw std::runtime_error("Месяц некорректный");

  if (day == 0)
    throw std::runtime_error("День некорректный");
  // Если год високосный
  if (day > daysInMonth(year, month))
    throw std::runtime_error("День некорректный");

  this->day = day;
  this->month = month;
  this->year = year;
}


Date operator-(const Date &date, long days) {
  return Date(date.toDays() - days);
}
