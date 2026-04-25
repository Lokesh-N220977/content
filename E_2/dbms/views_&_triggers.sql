show databases;
use Company;
use sailor;


DROP VIEW Emp_Stats;
CREATE VIEW Dept_info
AS SELECT Dname,D.DNumber,D.MGR_SSN,COUNT(*) AS No_of_Employees
   FROM DEPT D, EMP E
   WHERE D.DNumber = E.Dno
   GROUP BY D.DNumber
   ORDER BY D.DNumber;
SELECT * FROM Dept_info;

-- Create a employee stat view
CREATE VIEW Emp_Stats
AS SELECT E.Dno,SUM(E.Salary) AS Total_Salary,AVG(E.Salary) AS Average_Salary,MIN(E.Salary) AS Minimum_Salary,MAX(E.Salary) AS Maximum_Salary
   FROM EMP E
   GROUP BY E.Dno
   ORDER BY E.Dno;
SELECT * FROM Emp_Stats;

-- Create a employee view and make some updates and also the delete the update
CREATE VIEW Emp_Demo AS
SELECT E.SSN, E.FName, E.LName, E.Salary, E.Address
FROM EMP E;
SELECT * FROM Emp_Demo;

SELECT * FROM EMP;

-- Create a view on good sailors(rating > 7)
DROP VIEW Emp_Demo;
CREATE VIEW Good_Sailor
AS SELECT S.SNAME,S.SID,S.SAGE
   FROM SAILOR S
   WHERE S.SRATING > 7;
SELECT * FROM Good_Sailor;



CREATE TABLE Emp_Count(
       No_of_emp CHAR(20),
       COUNT INT
);
INSERT INTO Emp_Count VALUES
("No_of_Emp",70);
SELECT * FROM Emp_Count;

DELIMITER ;
DELIMITER &&
CREATE TRIGGER AFTER_INSERT_COUNT
AFTER INSERT ON EMP
FOR EACH ROW
BEGIN
   UPDATE Emp_Count
   SET COUNT = COUNT + 1;
END&&


CREATE TRIGGER AFTER_DELETE_COUNT
AFTER DELETE ON EMP
FOR EACH ROW
BEGIN
    UPDATE Emp_Count
    SET COUNT = COUNT - 1;
END&&

DELIMITER ;
SET SQL_SAFE_UPDATES = 0;


DELETE FROM EMP WHERE SSN=100; 

INSERT INTO EMP 
VALUES 
('HAPPY','KING',100,'2005-05-27',90000,'ANDHRA PRADESH',NULL,NULL,'M');

delete from emp where ssn=100;
