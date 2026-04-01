#include "db_mgr.h"
#include "employee.h"
#include "db_reader.h"

DB_Mgr::DB_Mgr()
{
    Employee obj1("EID:1", "Pankaj", "Software Engineer");

    emp_list.emplace_back(obj1);
    
    Employee obj2("EID:2", "Amit", "Software Engineer");
    Employee obj3("EID:3", "Bhagabat", "Engineering Lead");
    Employee obj4("EID:4", "Raman", "Manager");
    Employee obj5("EID:5", "Radha", "Sr. Manager");
    emp_list.emplace_back(obj2);
    emp_list.emplace_back(obj3);
    emp_list.emplace_back(obj4);
    emp_list.emplace_back(obj5);
}

Employee DB_Mgr::get_emp_details(const std::string& emp_id)
{
    Employee emp;
    DB_Reader dbrObj;
    dbrObj.read_emp_data(emp_list, emp_id, emp);
    return emp;
}

std::list<Employee> DB_Mgr::getEmp_list() const{
    return emp_list;
}