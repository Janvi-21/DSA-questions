# Write your MySQL query statement below


select e.name as Employee
from employee as e
join employee as s
    on e.managerId = s.id
where e.salary > s.salary;