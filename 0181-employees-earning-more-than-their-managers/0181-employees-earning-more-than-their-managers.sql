/* Write your PL/SQL query statement below */
select f.name as Employee from employee f
join employee b
    on b.id = f.managerId
where b.salary < f.salary;