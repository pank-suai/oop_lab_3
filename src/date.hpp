#pragma once

#include <iostream>
#include <ostream>


class Date {
private:
  unsigned char day;
  unsigned char month;
  short year; // Если меньше 0, то до н.э.

public:
  Date(unsigned char day, unsigned char month, short year);
  Date(long days); // Создание из количества дней

  // Перевод даты в дни
  long toDays() const;

  void print() const {
    std::cout << (day < 10 ? "0" : "") << +day << "." << (month < 10 ? "0" : "")
              << +month << "." << year;
  }

  ~Date() {}

  unsigned char getDay() const { return day; }
  unsigned char getMonth() const { return month; }
  short getYear() const { return year; }

  Date operator+(long days) const { return Date(toDays() + days); }

  friend Date operator-(const Date &date, long days);

  // Возвращают количество дней
  long operator-(const Date &other) const { return this->toDays() - other.toDays(); }

  
  bool operator==(const Date &other) const {
    return this->day == other.day && this->month == other.month &&
           this->year == other.year;
  }

  bool operator!=(const Date &other) {
	return !(*this == other);
  }
};
