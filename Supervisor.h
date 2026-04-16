#ifndef SUPERVISOR_H
#define SUPERVISOR_H

#include "Employee.h"

/**
 * @class Supervisor
 * @brief Represents a supervisor employee.
 */
class Supervisor : public Employee {
 private:
  /** Number of employees supervised */
  int numSupervised;

 public:
  /**
   * @brief Prints supervisor information.
   */
  void print();

  /**
   * @brief Calculates supervisor pay.
   * @return Total pay for supervisor
   */
  double calculatePay();

  /**
   * @brief Default constructor.
   */
  Supervisor();

  /**
   * @brief Constructs a Supervisor.
   *
   * @param ID Employee ID
   * @param years Years employed
   * @param hourlyRate Hourly pay rate
   * @param hoursWorked Hours worked
   * @param numSupervised Number of employees supervised
   */
  Supervisor(int ID, int years, double hourlyRate, float hoursWorked, int numSupervised);
};

#endif //SUPERVISOR_H
