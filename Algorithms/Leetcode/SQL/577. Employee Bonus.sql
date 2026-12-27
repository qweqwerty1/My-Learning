SELECT E.name, B.bonus FROM EMPLOYEE AS E
LEFT JOIN BONUS AS B ON E.empId = B.empid
WHERE B.bonus < 1000 OR B.bonus is NULL;