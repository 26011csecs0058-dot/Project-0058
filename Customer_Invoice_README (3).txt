CUSTOMER INVOICE MANAGEMENT SYSTEM
README.md
1. What the Project Does
This is a simple C program that creates a customer invoice. The program:
* Takes Order ID and date.
* Takes customer name.
* Accepts item name, quantity and price.
* Calculates subtotal.
* Calculates 5% tax.
* Calculates the final bill amount.
* Creates an invoice file named invoice.txt.
2. How to Compile and Run
Save the program as invoice.c.
Open the terminal in the project folder.
Compile the program using:
gcc invoice.c -o invoice
Run the program on Linux or macOS using:
./invoice
On Windows, run:
invoice.exe
3. Sample Input
Enter Order ID: 101
Enter Date: 26 12 2026
Enter Customer Name: Harshit
Enter number of items: 2
Enter item name: Pen
Enter quantity and price: 2 10
Enter item name: Book
Enter quantity and price: 3 50
4. Sample Output
Subtotal = 170.00
Tax = 8.50
Grand Total = 178.50

Invoice created successfully!
5. Technologies Used
* C Programming Language
* Structures
* Structure Pointers
* Loops
* File Handling
* Basic Arithmetic Operations

Note: The current beginner-level program creates an empty invoice.txt file. It displays the calculated invoice on the screen but does not write the invoice details into the file yet.
