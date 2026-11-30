mark1 = int(input("Enter your IEEE Marks: "));
mark2 = int(input("Enter your CPPS Marks: "));
mark3 = int(input("Enter your QP Marks: "));
mark4 = int(input("Enter your LAC Marks: "));
mark5 = int(input("Enter your MFR Marks: "));
total_marks = (mark1 + mark2 + mark3 + mark4 + mark5);
print("Total Marks = ", total_marks);
if total_marks >= 80 :
    print("Grade A");
elif total_marks >= 60 :
    print("Grade B");
elif total_marks >= 40 :
    print("Grade C");
else:
    print("Grade F");