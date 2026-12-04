#include<iostream>
#include<map>
#include<string>
#include<stack>
#include<unordered_map>



using namespace std;

class Employee
{
   public:
     int salary;
     std::string employee_name;
     std::string gender;
     std::string contact_number;
     int employee_id;


};

int main()
{
  std::map<int, std::string> employee_details;

  std::map<int, Employee> employee_map;


  // not sored order
  // fast look up
  std::unordered_map<int, std::string> details;

  Employee obj;
  obj.employee_id = 1001;
  obj.salary = 233434;
  obj.employee_name ="sats";
  obj.gender = "male";


    // insert as object
  employee_map[1001] = obj;


  

 for( const auto & values : employee_map)
 {
    std::cout<<"Employee Id:" << values.first << "\t";
    std::cout << "Salary: "<< values.second.salary << "\t";
    std::cout<<"gender: " << values.second.gender << std::endl;
 }


 /// insert only string
  employee_details[001]="sathish";
  employee_details[002] ="Ram";
  employee_details[003]="Kumar";
 
  employee_details.emplace(004,"Rani");



 for( const auto & itr: employee_details)  
 {
    std::cout<<"Employee Id:" << itr.first << "\t" << "Employee name :"  << itr.second << std::endl;
 }

auto it = employee_details.find(1001);

if(it != employee_details.end())
{
  std::cout<<"Employee id found" ;
}
else
{
    std::cout<<"Employee id not found" << std::endl;
}


employee_details.clear();

if(employee_details.empty())
{
    std::cout<< "Employee table empty";     
}

for( const auto & values : employee_details)
 {
    std::cout<<"After Delete" << std::endl;
    std::cout<<"Employee Id:" << values.first << "\t" << "Employee name :"  << values.second << std::endl;
 }
}