#ifndef EMPLOYEE_H
#define EMPLOYEE_H

/**
 * @class Employee
 * @brief Represents a generic employee.
 */
class Employee {
 private:
  /** Employee ID */
  int ID;

  /** Number of years employed */
  int years;
  
 protected:
  /** Hourly pay rate */
  double hourlyRate;

  /** Total hours worked */
  float hoursWorked;

 public:
  /**
   * @brief Prints employee information.
   */
  virtual void print();

  /**
   * @brief Calculates total pay.
   * @return Total pay based on hourly rate and hours worked
   */
  virtual double calculatePay();

  /**
   * @brief Updates employee for an anniversary.
   *
   * Increments years and slightly increases hourly rate.
   */
  void anniversary();

  /**
   * @brief Default constructor.
   */
  Employee();

  /**
   * @brief Constructs an Employee.
   *
   * @param ID Employee ID
   * @param years Years employed
   * @param hourlyRate Hourly pay rate
   * @param hoursWorked Hours worked
   */
  Employee(int ID, int years, double hourlyRate, float hoursWorked);
};

#endif //EMPLOYEE_H