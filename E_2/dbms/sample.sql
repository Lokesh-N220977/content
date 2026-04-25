create database emp;
use emp;
create table emp(
ssn int not null primary key,
fname varchar(20) not null,
lname varchar(20) not null,
age int ,
address varchar(100),
dno int,
sssn int,
sex char check(sex='F' or sex='M'),
foreign key(sssn) references emp(ssn));
insert into emp(ssn,fname,lname,age,address,sssn,sex) values
(100,'hari','babu',19,'hyderabad',null,'M'),
(101,'prasad','num',20,'vizag',101,'M');
insert into emp(ssn,fname,lname,age,address,sssn,sex) values
(102,'shyam','toppana',19,'nellore',100,'m');
create table dept(
dname varchar(50) not null,
dnumber int not null primary key,
mgr_ssn int ,
foreign key(mgr_ssn) references emp(ssn));
alter table dept add sdate date;
insert into dept(dname,dnumber,mgr_ssn,sdate) values
('reasearch',1,100,'1987-02-26'),
('publish',2,102,'2009-07-29');
alter table emp add foreign key(dno) references dept(dnumber);
select* from emp;
select* from dept;
update emp set dno=3 where ssn=100;
update emp set dno=4 where ssn=101;
update emp set dno=2 where ssn=102;
insert into dept(dname,dnumber,mgr_ssn,sdate) values
('human resource',3,100,'1987-02-26'),
('hiring',4,101,'2009-07-29');

