# Contact Management System (Phonebook)

A simple console-based Contact Management System built using the C programming language.

## 🌟 Features

This application allows you to perform basic operations on contacts:
- **Add Contact**: Save a new contact with Name, Phone Number, and Email Address.
- **View All Contacts**: Display a list of all saved contacts.
- **Search Contact**: Find a contact by typing a part of their name or their full name.
- **Delete Contact**: Remove an existing contact from the list using their exact name.

## ⚙️ How it Works

- The program uses an array of `struct` to hold multiple contacts in memory while the application is running.
- To ensure data is not lost when you close the application, it saves the contacts to a binary file named `contacts.dat`.
- When you reopen the program, it automatically loads the contacts back from the `contacts.dat` file.

## 🚀 How to Run

### Prerequisites
You must have a C compiler installed on your system (such as GCC/MinGW for Windows or Clang for macOS/Linux).

### Compilation
Open your terminal or command prompt, navigate to this project's folder, and run the following command to compile the code:

```bash
gcc main.c -o phonebook.exe
```

### Execution
After successfully compiling the code, run the generated executable:

**On Windows:**
```bash
phonebook.exe
```
(Or simply double-click the `phonebook.exe` file)

**On macOS / Linux:**
```bash
./phonebook.exe
```

## 📁 Files Included
- `main.c`: The main source code file containing all the logic for the application.
- `.gitignore`: Specifies intentionally untracked files (like `.exe` and `.dat`) that Git should ignore.
- `README.md`: Project documentation.

*(Note: The `contacts.dat` file will be generated automatically when you add your first contact.)*
