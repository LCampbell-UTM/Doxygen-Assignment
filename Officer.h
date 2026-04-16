#ifndef OFFICER_H
#define OFFICER_H

#include "Employee.h"

/**
 * @class Officer
 * @brief Represents an officer employee.
 */
class Officer : public Employee {
 private:
  /** Level of evilness */
  double evilness;

 public:
  /**
   * @brief Prints officer information.
   */
  void print();

  /**
   * @brief Calculates officer pay.
   * @return Total pay for the officer
   */
  double calculatePay();

  /**
   * @brief Default constructor.
   */
  Officer();

  /**
   * @brief Constructs an Officer.
   *
   * @param ID Employee ID
   * @param years Years employed
   * @param hourlyRate Hourly pay rate
   * @param hoursWorked Hours worked
   * @param evilness Evilness level
   */
  Officer(int ID, int years, double hourlyRate, float hoursWorked, double evilness);
};

#endif //OFFICER_H