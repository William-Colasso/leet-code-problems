/* Write your PL/SQL query statement below */
select distinct email as "Email" from Person m
where exists (select 1 from Person d where m.email=d.email and m.id<>d.id)
;