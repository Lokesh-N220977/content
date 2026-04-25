use company;
drop table emp;
drop database company;
create database company;
use company;
CREATE TABLE emp (
    fname VARCHAR(20) NOT NULL,
    lname VARCHAR(20) NOT NULL,
    ssn INT PRIMARY KEY,
    dob DATE,
    salary INT,
    address VARCHAR(100),
    dno INT,
    super_ssn INT,
    FOREIGN KEY (super_ssn)
        REFERENCES emp (ssn)
);
ALTER TABLE emp ADD FOREIGN KEY (super_ssn) REFERENCES emp(ssn) ON DELETE CASCADE ON UPDATE CASCADE;
alter table emp add column sex char check(sex='f' or sex='m');
desc emp;
show tables;
select * from dept;
INSERT INTO emp VALUES ('ramu', 'r', 92, '1984-03-22', 50000, 'hyderabad', 203, 107, 'm');
INSERT INTO emp VALUES ('Aarav', 'Sharma', 101, '1985-06-12', 85000, 'Delhi', 3, 507, 'm');
INSERT INTO emp VALUES ('Aarav', 'Sharma', 101, '1985-06-12', 85000, 'Delhi', 3, NULL, 'm');
-- Later, once 507 exists:
INSERT INTO emp VALUES ('SupervisorName', 'LastName', 507, '1970-01-01', 100000, 'Delhi', 1, NULL, 'm');
UPDATE emp SET super_ssn = 507 WHERE ssn = 101;
INSERT INTO emp VALUES ('Sneha', 'Reddy', 102, '1992-03-25', 92000, 'Hyderabad', 2, NULL, 'f');
INSERT INTO emp VALUES ('Yash', 'Patel', 103, '1978-11-08', 74000, 'Mumbai', 1, 513, 'm');
INSERT INTO emp VALUES ('Meera', 'Joshi', 104, '1989-07-19', 66000, 'Chennai', 4, NULL, 'f');
INSERT INTO emp VALUES ('Aditya', 'Verma', 105, '1995-02-14', 102000, 'Bangalore', 5, 501, 'm');
INSERT INTO emp VALUES ('Diya', 'Gupta', 106, '1983-09-30', 78000, 'Pune', 2, 509, 'f');
INSERT INTO emp VALUES ('Rohan', 'Nair', 107, '1990-12-05', 87000, 'Ahmedabad', 3, NULL, 'm');
INSERT INTO emp VALUES ('Vivaan', 'Khan', 108, '1975-04-22', 95000, 'Kolkata', 1, 502, 'm');
INSERT INTO emp VALUES ('Ishaan', 'Bose', 109, '1988-07-11', 72000, 'Jaipur', 4, 518, 'm');
INSERT INTO emp VALUES ('Kavya', 'Chopra', 110, '1993-03-18', 89000, 'Lucknow', 5, NULL, 'f');
INSERT INTO emp VALUES ('Sneha', 'Sharma', 111, '1982-08-15', 67000, 'Delhi', 2, 504, 'f');
INSERT INTO emp VALUES ('Yash', 'Verma', 112, '1979-01-22', 99000, 'Hyderabad', 1, NULL, 'm');
INSERT INTO emp VALUES ('Meera', 'Patel', 113, '1991-06-30', 81000, 'Mumbai', 3, 510, 'f');
INSERT INTO emp VALUES ('Aditya', 'Joshi', 114, '1986-10-05', 73000, 'Chennai', 4, NULL, 'm');
INSERT INTO emp VALUES ('Diya', 'Gupta', 115, '1994-04-12', 88000, 'Bangalore', 5, 503, 'f');
INSERT INTO emp VALUES ('Rohan', 'Nair', 116, '1980-12-25', 94000, 'Pune', 2, NULL, 'm');
INSERT INTO emp VALUES ('Vivaan', 'Khan', 117, '1977-07-07', 76000, 'Ahmedabad', 3, 506, 'm');
INSERT INTO emp VALUES ('Ishaan', 'Bose', 118, '1984-09-19', 82000, 'Kolkata', 1, NULL, 'm');
INSERT INTO emp VALUES ('Kavya', 'Chopra', 119, '1996-02-28', 87000, 'Jaipur', 4, 511, 'f');
INSERT INTO emp VALUES ('Aarav', 'Sharma', 120, '1987-05-14', 91000, 'Lucknow', 5, NULL, 'm');
INSERT INTO emp VALUES ('Sneha', 'Reddy', 121, '1993-11-03', 69000, 'Delhi', 2, 508, 'f');
INSERT INTO emp VALUES ('Yash', 'Patel', 122, '1981-03-17', 85000, 'Hyderabad', 1, NULL, 'm');
INSERT INTO emp VALUES ('Meera', 'Joshi', 123, '1990-08-21', 78000, 'Mumbai', 3, 512, 'f');
INSERT INTO emp VALUES ('Aditya', 'Verma', 124, '1985-12-09', 97000, 'Chennai', 4, NULL, 'm');
INSERT INTO emp VALUES ('Diya', 'Gupta', 125, '1992-06-01', 83000, 'Bangalore', 5, 505, 'f');
INSERT INTO emp VALUES ('Rohan', 'Nair', 126, '1976-10-30', 91000, 'Pune', 2, NULL, 'm');
INSERT INTO emp VALUES ('Vivaan', 'Khan', 127, '1989-03-04', 74000, 'Ahmedabad', 3, 514, 'm');
INSERT INTO emp VALUES ('Ishaan', 'Bose', 128, '1983-07-26', 88000, 'Kolkata', 1, NULL, 'm');
INSERT INTO emp VALUES ('Kavya', 'Chopra', 129, '1995-01-13', 92000, 'Jaipur', 4, 519, 'f');
INSERT INTO emp VALUES ('Aarav', 'Sharma', 130, '1986-09-08', 79000, 'Lucknow', 5, NULL, 'm');
INSERT INTO emp VALUES ('Sneha', 'Reddy', 131, '1991-04-27', 86000, 'Delhi', 2, 515, 'f');
INSERT INTO emp VALUES ('Yash', 'Verma', 132, '1980-02-19', 93000, 'Hyderabad', 1, NULL, 'm');
INSERT INTO emp VALUES ('Meera', 'Patel', 133, '1988-10-16', 75000, 'Mumbai', 3, 516, 'f');
INSERT INTO emp VALUES ('Aditya', 'Joshi', 134, '1994-05-23', 89000, 'Chennai', 4, NULL, 'm');
INSERT INTO emp VALUES ('Diya', 'Gupta', 135, '1982-12-01', 81000, 'Bangalore', 5, 517, 'f');

INSERT INTO emp VALUES ('Rohan', 'Nair', 136, '1979-06-18', 96000, 'Pune', 2, NULL, 'm');
INSERT INTO emp VALUES ('Vivaan', 'Khan', 137, '1987-08-29', 77000, 'Ahmedabad', 3, 520, 'm');
INSERT INTO emp VALUES ('Ishaan', 'Bose', 138, '1990-01-07', 84000, 'Kolkata', 1, NULL, 'm');
INSERT INTO emp VALUES ('Kavya', 'Chopra', 139, '1984-11-14', 93000, 'Jaipur', 4, 501, 'f');
INSERT INTO emp VALUES ('Aarav', 'Sharma', 140, '1993-07-02', 88000, 'Lucknow', 5, NULL, 'm');
INSERT INTO emp VALUES ('Sneha', 'Reddy', 141, '1981-09-25', 72000, 'Delhi', 2, 502, 'f');
INSERT INTO emp VALUES ('Yash', 'Patel', 142, '1986-03-11', 91000, 'Hyderabad', 1, NULL, 'm');
INSERT INTO emp VALUES ('Meera', 'Joshi', 143, '1992-12-20', 79000, 'Mumbai', 3, 503, 'f');
INSERT INTO emp VALUES ('Aditya', 'Verma', 144, '1985-08-06', 85000, 'Chennai', 4, NULL, 'm');
INSERT INTO emp VALUES ('Diya', 'Gupta', 145, '1991-02-02', 94000, 'Bangalore', 5, 504, 'f');
INSERT INTO emp VALUES ('Rohan', 'Nair', 146, '1983-05-29', 87000, 'Pune', 2, NULL, 'm');
INSERT INTO emp VALUES ('Vivaan', 'Khan', 147, '1978-10-13', 76000, 'Ahmedabad', 3, 505, 'm');
INSERT INTO emp VALUES ('Ishaan', 'Bose', 148, '1989-06-06', 82000, 'Kolkata', 1, NULL, 'm');



-- Supervisor entries to satisfy foreign key constraints
INSERT INTO emp (fname, lname, ssn, dob, salary, address, dno, super_ssn, sex) VALUES
('Arjun',     'Singh',   501, '1965-01-01', 120000, 'Delhi',     1, NULL, 'm'),
('Ravi',      'Kumar',   502, '1966-02-02', 115000, 'Mumbai',    2, NULL, 'm'),
('Neha',      'Reddy',   503, '1967-03-03', 118000, 'Hyderabad', 3, NULL, 'f'),
('Kavya',     'Sharma',  504, '1968-04-04', 122000, 'Chennai',   4, NULL, 'f'),
('Manish',    'Verma',   505, '1969-05-05', 117000, 'Bangalore', 5, NULL, 'm'),
('Isha',      'Gupta',   506, '1970-06-06', 119000, 'Pune',      1, NULL, 'f'),
('Siddharth', 'Nair',    507, '1971-07-07', 121000, 'Ahmedabad', 2, NULL, 'm'),
('Priya',     'Khan',    508, '1972-08-08', 116000, 'Kolkata',   3, NULL, 'f'),
('Rahul',     'Bose',    509, '1973-09-09', 123000, 'Jaipur',    4, NULL, 'm'),
('Anjali',    'Chopra',  510, '1974-10-10', 114000, 'Lucknow',   5, NULL, 'f'),
('Karan',     'Sharma',  511, '1975-11-11', 113000, 'Delhi',     1, NULL, 'm'),
('Meera',     'Patel',   512, '1976-12-12', 124000, 'Mumbai',    2, NULL, 'f'),
('Aditya',    'Joshi',   513, '1977-01-13', 125000, 'Hyderabad', 3, NULL, 'm'),
('Yash',      'Verma',   514, '1978-02-14', 126000, 'Chennai',   4, NULL, 'm'),
('Sneha',     'Gupta',   515, '1979-03-15', 127000, 'Bangalore', 5, NULL, 'f'),
('Rohan',     'Nair',    516, '1980-04-16', 128000, 'Pune',      1, NULL, 'm'),
('Diya',      'Khan',    517, '1981-05-17', 129000, 'Ahmedabad', 2, NULL, 'f'),
('Ishaan',    'Bose',    518, '1982-06-18', 130000, 'Kolkata',   3, NULL, 'm'),
('Tanya',     'Chopra',  519, '1983-07-19', 131000, 'Jaipur',    4, NULL, 'f'),
('Aarav',     'Sharma',  520, '1984-08-20', 132000, 'Lucknow',   5, NULL, 'm');

CREATE TABLE dept_locs (
    dnumber INT NOT NULL,
    dlocation VARCHAR(20) NOT NULL,
    PRIMARY KEY (dnumber , dlocation),
    FOREIGN KEY (dnumber)
        REFERENCES dept (dnumber)
);
ALTER TABLE dept_locs
ADD FOREIGN KEY (dnumber)
REFERENCES dept(dnumber)
ON DELETE CASCADE ON UPDATE CASCADE;
select * from dept_locs;
INSERT INTO dept_locs VALUES (1, 'Bangalore');
INSERT INTO dept_locs VALUES (2, 'Hyderabad');
INSERT INTO dept_locs VALUES (3, 'Mumbai');
INSERT INTO dept_locs VALUES (4, 'Chennai');
INSERT INTO dept_locs VALUES (5, 'Delhi');
INSERT INTO dept_locs VALUES (6, 'Ahmedabad');
INSERT INTO dept_locs VALUES (7, 'Kolkata');
INSERT INTO dept_locs VALUES (8, 'Pune');
INSERT INTO dept_locs VALUES (9, 'Lucknow');
INSERT INTO dept_locs VALUES (10, 'Jaipur');
INSERT INTO dept_locs VALUES (11, 'Chennai');
INSERT INTO dept_locs VALUES (12, 'Mumbai');
INSERT INTO dept_locs VALUES (13, 'Delhi');
INSERT INTO dept_locs VALUES (14, 'Hyderabad');
INSERT INTO dept_locs VALUES (15, 'Bangalore');

-- Optional: Assign multiple locations to a few departments
INSERT INTO dept_locs VALUES (1, 'Mysore');
INSERT INTO dept_locs VALUES (2, 'Vizag');
INSERT INTO dept_locs VALUES (3, 'Nagpur');

alter table emp add foreign key(dno) references dept(dnumber);
CREATE TABLE dept (
    dname CHAR(20) NOT NULL UNIQUE,
    dnumber INT PRIMARY KEY,
    mgr_ssn INT NOT NULL,
    sdate DATE NOT NULL,
    FOREIGN KEY (mgr_ssn)
        REFERENCES emp (ssn)
);
INSERT INTO dept VALUES ('Research        ', 1, 115, '2012-06-15');
INSERT INTO dept VALUES ('Development     ', 2, 132, '2015-03-22');
INSERT INTO dept VALUES ('Marketing       ', 3, 108, '2018-11-05');
INSERT INTO dept VALUES ('Finance         ', 4, 149, '2010-09-30');
INSERT INTO dept VALUES ('Human Resources ', 5, 124, '2021-01-12');
INSERT INTO dept VALUES ('Operations       ', 6, 117, '2013-07-19');
INSERT INTO dept VALUES ('Logistics        ', 7, 138, '2016-10-03');
INSERT INTO dept VALUES ('Quality Control  ', 8, 121, '2014-04-25');
INSERT INTO dept VALUES ('Customer Support ', 9, 105, '2019-08-14');
INSERT INTO dept VALUES ('Legal Affairs    ', 10, 143, '2020-12-01');
INSERT INTO dept VALUES ('IT Services      ', 11, 110, '2011-02-17');
INSERT INTO dept VALUES ('Procurement      ', 12, 126, '2017-05-09');
INSERT INTO dept VALUES ('Public Relations ', 13, 134, '2022-03-28');
INSERT INTO dept VALUES ('Training         ', 14, 119, '2015-11-11');
INSERT INTO dept VALUES ('Security         ', 15, 101, '2010-01-05');
SELECT mgr_ssn
FROM (
    SELECT 115 AS mgr_ssn UNION ALL
    SELECT 132 UNION ALL
    SELECT 108 UNION ALL
    SELECT 149 UNION ALL
    SELECT 124 UNION ALL
    SELECT 117 UNION ALL
    SELECT 138 UNION ALL
    SELECT 121 UNION ALL
    SELECT 105 UNION ALL
    SELECT 143 UNION ALL
    SELECT 110 UNION ALL
    SELECT 126 UNION ALL
    SELECT 134 UNION ALL
    SELECT 119 UNION ALL
    SELECT 101
) AS mgrs
WHERE mgr_ssn NOT IN (SELECT ssn FROM emp);

alter table emp add foreign key(dno) references dept(dnumber);
drop table dept;
drop table dept_locs;
ALTER TABLE dept ADD FOREIGN KEY (mgr_ssn)
        REFERENCES emp (ssn)
        ON DELETE CASCADE ON UPDATE CASCADE;
CREATE TABLE project (
    pname CHAR(50) UNIQUE,
    pnumber INT PRIMARY KEY,
    plocation CHAR(100) NOT NULL,
    dnum INT ,
    FOREIGN KEY (dnum)
        REFERENCES dept (dnumber)
        ON DELETE CASCADE ON UPDATE CASCADE
);
INSERT INTO project VALUES ('AI Research Lab                     ', 1001, 'Bangalore Innovation Hub                          ', 1);
INSERT INTO project VALUES ('Product Development Suite           ', 1002, 'Hyderabad Tech Park                              ', 2);
INSERT INTO project VALUES ('Digital Marketing Campaign          ', 1003, 'Mumbai Media Center                              ', 3);
INSERT INTO project VALUES ('Financial Analytics Platform        ', 1004, 'Chennai Finance District                         ', 4);
INSERT INTO project VALUES ('HR Onboarding Portal                ', 1005, 'Delhi HR Campus                                  ', 5);
INSERT INTO project VALUES ('Operations Optimization             ', 1006, 'Ahmedabad Logistics Zone                         ', 6);
INSERT INTO project VALUES ('Supply Chain Tracker                ', 1007, 'Kolkata Distribution Hub                         ', 7);
INSERT INTO project VALUES ('Quality Assurance Dashboard         ', 1008, 'Pune QA Lab                                      ', 8);
INSERT INTO project VALUES ('Customer Feedback System            ', 1009, 'Lucknow Support Center                           ', 9);
INSERT INTO project VALUES ('Legal Compliance Monitor            ', 1010, 'Jaipur Legal Complex                             ', 10);
INSERT INTO project VALUES ('IT Infrastructure Upgrade           ', 1011, 'Chennai Data Center                              ', 11);
INSERT INTO project VALUES ('Procurement Automation              ', 1012, 'Mumbai Procurement Office                        ', 12);
INSERT INTO project VALUES ('Public Relations Portal             ', 1013, 'Delhi PR Studio                                  ', 13);
INSERT INTO project VALUES ('Employee Training Tracker           ', 1014, 'Hyderabad Training Facility                      ', 14);
INSERT INTO project VALUES ('Security Surveillance System        ', 1015, 'Bangalore Security HQ                            ', 15);


CREATE TABLE works_on (
    essn INT NOT NULL,
    pno INT NOT NULL,
    hours INT DEFAULT 2,
    PRIMARY KEY (essn , pno),
    FOREIGN KEY (essn)
        REFERENCES emp (ssn)
        ON DELETE CASCADE ON UPDATE CASCADE,
    FOREIGN KEY (pno)
        REFERENCES project (pnumber)
        ON DELETE CASCADE ON UPDATE CASCADE
);
INSERT INTO works_on VALUES (101, 1001, 5);
INSERT INTO works_on VALUES (102, 1002, 4);
INSERT INTO works_on VALUES (103, 1003, 6);
INSERT INTO works_on VALUES (104, 1004, 3);
INSERT INTO works_on VALUES (105, 1005, 2);
INSERT INTO works_on VALUES (106, 1006, 7);
INSERT INTO works_on VALUES (107, 1007, 4);
INSERT INTO works_on VALUES (108, 1008, 3);
INSERT INTO works_on VALUES (109, 1009, 5);
INSERT INTO works_on VALUES (110, 1010, 6);
INSERT INTO works_on VALUES (111, 1011, 2);
INSERT INTO works_on VALUES (112, 1012, 4);
INSERT INTO works_on VALUES (113, 1013, 3);
INSERT INTO works_on VALUES (114, 1014, 5);
INSERT INTO works_on VALUES (115, 1015, 6);

-- Assigning multiple projects to a few employees
INSERT INTO works_on VALUES (101, 1002, 3);
INSERT INTO works_on VALUES (102, 1004, 2);
INSERT INTO works_on VALUES (103, 1005, 4);
INSERT INTO works_on VALUES (104, 1006, 5);
INSERT INTO works_on VALUES (105, 1007, 3);

CREATE TABLE dependent (
    essn INT NOT NULL,
    depname CHAR(30) NOT NULL,
    sex CHAR CHECK (sex = 'm' OR sex = 'f'),
    dob DATE,
    relationship CHAR(30),
    PRIMARY KEY (essn , depname),
    FOREIGN KEY (essn)
        REFERENCES emp (ssn)
        ON DELETE CASCADE ON UPDATE CASCADE
);
INSERT INTO dependent VALUES (101, 'Aarav                        ', 'm', '2010-05-12', 'son                        ');
INSERT INTO dependent VALUES (102, 'Meera                        ', 'f', '1985-09-23', 'spouse                     ');
INSERT INTO dependent VALUES (103, 'Riya                         ', 'f', '2012-03-17', 'daughter                   ');
INSERT INTO dependent VALUES (104, 'Karan                        ', 'm', '2008-11-05', 'son                        ');
INSERT INTO dependent VALUES (105, 'Anjali                       ', 'f', '1987-07-29', 'spouse                     ');
INSERT INTO dependent VALUES (106, 'Dev                          ', 'm', '2015-01-20', 'son                        ');
INSERT INTO dependent VALUES (107, 'Sneha                        ', 'f', '2013-06-14', 'daughter                   ');
INSERT INTO dependent VALUES (108, 'Priya                        ', 'f', '1984-12-02', 'spouse                     ');
INSERT INTO dependent VALUES (109, 'Ishaan                       ', 'm', '2011-08-09', 'son                        ');
INSERT INTO dependent VALUES (110, 'Neha                         ', 'f', '1986-04-30', 'spouse                     ');
INSERT INTO dependent VALUES (111, 'Tanya                        ', 'f', '2014-10-22', 'daughter                   ');
INSERT INTO dependent VALUES (112, 'Rohan                        ', 'm', '2009-02-18', 'son                        ');
INSERT INTO dependent VALUES (113, 'Lakshmi                      ', 'f', '1983-03-25', 'spouse                     ');
INSERT INTO dependent VALUES (114, 'Arjun                        ', 'm', '2016-07-11', 'son                        ');
INSERT INTO dependent VALUES (115, 'Divya                        ', 'f', '2010-12-06', 'daughter                   ');
INSERT INTO dependent (essn, depname, sex, dob, relationship) VALUES
(101, 'Ishita                       ', 'f', '2013-09-14', 'daughter                   '),
(102, 'Raghav                       ', 'm', '2011-06-22', 'son                        '),
(103, 'Snehal                       ', 'f', '1986-02-10', 'spouse                     '),
(104, 'Tanmay                       ', 'm', '2014-12-01', 'son                        '),
(105, 'Vidya                        ', 'f', '1989-08-08', 'spouse                     '),
(106, 'Aryan                        ', 'm', '2016-03-05', 'son                        ');
INSERT INTO dependent (essn, depname, sex, dob, relationship) VALUES
(116, 'Akhil                        ', 'm', '2012-04-10', 'son                        '),
(116, 'Bhavana                      ', 'f', '1986-09-22', 'spouse                     '),
(117, 'Chaitanya                    ', 'm', '2015-07-19', 'son                        '),
(117, 'Deepika                      ', 'f', '1988-03-14', 'spouse                     '),
(118, 'Esha                         ', 'f', '2013-11-05', 'daughter                   '),
(118, 'Farhan                       ', 'm', '2010-06-30', 'son                        '),
(119, 'Gauri                        ', 'f', '1985-12-18', 'spouse                     '),
(119, 'Harsh                        ', 'm', '2016-02-25', 'son                        '),
(120, 'Ira                          ', 'f', '2014-08-09', 'daughter                   '),
(120, 'Jay                          ', 'm', '2011-01-17', 'son                        '),
(121, 'Kritika                      ', 'f', '1987-05-03', 'spouse                     '),
(121, 'Laksh                        ', 'm', '2015-10-12', 'son                        '),
(122, 'Maya                         ', 'f', '2012-07-27', 'daughter                   '),
(122, 'Nikhil                       ', 'm', '2009-03-21', 'son                        '),
(123, 'Ojas                         ', 'm', '2016-06-06', 'son                        '),
(123, 'Pooja                        ', 'f', '1989-04-15', 'spouse                     '),
(124, 'Ritika                       ', 'f', '2011-09-09', 'daughter                   '),
(124, 'Samar                        ', 'm', '2008-12-12', 'son                        '),
(125, 'Tanvi                        ', 'f', '1986-06-06', 'spouse                     '),
(125, 'Uday                         ', 'm', '2014-03-03', 'son                        ');
INSERT INTO dependent (essn, depname, sex, dob, relationship) VALUES
-- 4 employees with 1 new dependent each
(116, 'Sneha                        ', 'f', '1987-03-15', 'daughter                   '),
(118, 'Aryan                        ', 'm', '2014-06-20', 'son                        '),
(120, 'Ritika                       ', 'f', '2012-09-09', 'daughter                   '),
(123, 'Kabir                        ', 'm', '2011-11-11', 'son                        '),

-- 5 employees with 2 new dependents each
(117, 'Meera                        ', 'f', '1986-05-05', 'mother                     '),
(117, 'Vivaan                       ', 'm', '2013-08-08', 'son                        '),

(119, 'Tanvi                        ', 'f', '1989-02-02', 'daughter                   '),
(119, 'Ishaan                       ', 'm', '2015-04-04', 'son                        '),

(121, 'Asha                         ', 'f', '1988-07-07', 'sister                     '),
(121, 'Raghav                       ', 'm', '2010-10-10', 'son                        '),

(122, 'Divya                        ', 'f', '1985-01-01', 'daughter                   '),
(122, 'Om                           ', 'm', '2012-12-12', 'son                        '),

(125, 'Neha                         ', 'f', '1986-06-06', 'mother                     '),
(125, 'Yuvraj                       ', 'm', '2014-03-03', 'son                        ');
select * from emp ;
select * from dept;
select * from dept_locs limit 10;
select * from works_on limit 15;
select * from project;
select * from dependent limit 10;
desc emp;
desc dept;
desc project;
desc dept_locs;
desc works_on;
desc dependent;