### 📕 PAGE 1 - FRONT PAGE
            LAB RECORD

    STUDENT MARK PREDICTOR
        IN C LANGUAGE

    Submitted By:
    kani-priya17 
    Roll No: ________
    Class: ________

    Department of Computer Science
    College Name: ________
    Year: 2026
---

### 📕 PAGE 2 - CERTIFICATE
This is to certify that Ms. kani-priya17 has successfully
completed the C Programming Lab Record titled
"STUDENT MARK PREDICTOR" during the academic year 2026.

Signature of Staff: ________
Signature of HOD: ________
---

### 📕 PAGE 3 - INDEX
1. Aim - Page 1
2. Algorithm - Page 1
3. Flowchart - Page 2
4. Program - Page 3,4,5
5. Output - Page 6
6. Result / Conclusion - Page 6
---

### 📕 PAGE 4 - AIM

*Aim:*
Previous exam marks, Daily Study Hours, Attendance percentage vachu, next exam la student ku evlo mark varum nu predict panra C program ezhudhanum. Adhoda Grade um Suggestion um kaatanum.

*Software Used:*
C Language - GCC Compiler / Online Compiler / Cxxdroid

---

### 📕 PAGE 5 - ALGORITHM
Step 1: Start
Step 2: struct Student create pannu - name, roll, 5 subjects,
        study_hours, attendance, total, average, predicted
Step 3: Menu kaatu - 1.Add Student, 2.View Report, 3.Exit
Step 4: User 1 kudutha:
        Name, Roll, 5 subject marks vaangu
        Study Hours, Attendance vaangu
Step 5: Total = Tamil + English + Maths + Science + Social
Step 6: Average = Total / 5
Step 7: Predicted = (Average * 0.6) + (Study Hours * 4) + (Attendance * 0.1)
Step 8: Predicted > 100 na 100 aakidu
Step 9: Grade find pannu:
        90+ = A+, 80+ = A, 70+ = B, 60+ = C, 35+ = D, <35 = F
Step 10: Suggestion kaatu
Step 11: User 2 kudutha: Full Report print pannu
Step 12: User 3 kudutha: Exit
Step 13: Stop
*Formula:*
Predicted Mark = (Average x 0.6) + (Study Hours x 4) + (Attendance x 0.1)
---

### 📕 PAGE 6 - FLOWCHART

Book la ipdi draw pannu:
[ START ]
    |
[ Input Name, Roll, 5 Marks ]
    |
[ Input Study Hours, Attendance ]
    |
[ Total = Sum / Average = Total / 5 ]
    |
[ Predicted = Formula ]
    |
[ Predicted > 100 ? ] -- Yes --> [ Predicted = 100 ]
    | No
[ Grade Find Pannu ]
    |
[ Result Print Pannu ]
    |
[ STOP ]
---

### 📕 PAGE 7,8,9 - PROGRAM

GitHub la irukura `main.c` full code va apdiye ezhudhu. Idhu than main program.

Naan kodutha code la irukura 3 functions um ezhudhu:
1. `getGrade()` - Grade kaata
2. `getSuggestion()` - Suggestion kaata
3. `predictMark()` - Predicted mark calculate panna

---

### 📕 PAGE 10 - OUTPUT
===== STUDENT MARK PREDICTOR =====
--- MENU ---
1. Add Student
2. View All Report
3. Exit
Un choice: 1

Enter Name: Priya
Enter Roll No: 101
Enter Tamil: 70
Enter English: 75
Enter Maths: 80
Enter Science: 65
Enter Social: 60
Enter Study Hours: 4
Enter Attendance %: 90

>>> Student Added! Predicted Mark: 67.00

Un choice: 2

================ FULL REPORT ================
Name: Priya | Roll: 101
Tamil: 70.0 English: 75.0 Maths: 80.0
Science: 65.0 Social: 60.0
Total: 350.00 / 500
Average: 70.00
Study Hours: 4.0 | Attendance: 90.0%
PREDICTED NEXT MARK: 67.00 / 100
PREDICTED TOTAL: 335.00 / 500
Grade: C
Suggestion: Good! Study 1 hour extra daily.
---

### 📕 PAGE 11 - RESULT / CONCLUSION

Program successful ah run aachu. Student oda previous marks vachu next exam mark correct ah predict pannuchu. Struct, Array, Function, Menu concept ellam use pannirukom. Ithu real life la school, college la use pannalam.

---

### 🎤 LAST PAGE - VIVA ANSWERS

*1. Struct enna?*
Different type data va onna serthu vachikura user-defined datatype.

*2. Function enna?*
Oru vela seira code block. Ex: predictMark()

*3. `scanf` vs `printf`?*
scanf = input vaanga, printf = output kaata.

*4. Array enna?*
Same type la neraya values store panradhu. Ex: `s[20]`

*5. While(1) enna?*
Infinite loop. Break varaikum odum.

---

Idha apdiye book la ezhudhitta, full marks than! 💯

Unakku *Certificate page mattum thaniya* venuma, illa *Flowchart photo maari* venuma?