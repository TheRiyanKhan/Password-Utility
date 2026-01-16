# 🔐 Simple Password Utility

A secure and user-friendly command-line application designed to help manage passwords. This project includes password strength checking, random password generation, secure storage, and retrieval features.

## 🌐 Live Demo

**Project Presentation:** [https://simplepasswordutility.netlify.app/](https://simplepasswordutility.netlify.app/)

## 📁 Project Files

### `index.html`
A comprehensive project presentation website showcasing the Simple Password Utility. The presentation includes:
- Project overview and features
- Technical stack and programming concepts
- Function architecture and program flow
- Password strength scoring system
- File handling mechanisms
- Advantages and limitations
- Future enhancements

The website is hosted on Netlify and provides a visual walkthrough of the project.

### `main.c`
The main C source code file containing the complete implementation of the password utility. This file includes:

- **6 Functions:**
  1. `check_strength()` - Evaluates password strength on a 0-5 scale
  2. `generate_password()` - Generates random passwords with customizable length
  3. `save_password()` - Saves passwords to a file in organized format
  4. `verify_master_key()` - Authenticates access with master key
  5. `view_passwords()` - Displays saved passwords after authentication
  6. `main()` - Central controller with menu-driven interface

- **5 Menu Options:**
  1. Check Password Strength
  2. Generate Password
  3. Save a Password
  4. View Saved Passwords
  5. Exit

- **Key Constants:**
  - `MAX_PASS`: 64 - Maximum password length
  - `DATA_FILE`: Path to password storage file
  - `MASTER_KEY`: "12345678" - Default master key for authentication

### `main`
The compiled executable file. After compiling `main.c`, this binary can be run directly to execute the password utility program.

**Compilation:**
```bash
gcc main.c -o main
```

**Execution:**
```bash
./main
```

### `password.txt`
The data file used for storing saved passwords. Passwords are stored in a pipe-separated format:
```
service | username | password
```

This file is automatically created when you save your first password and is used by the `view_passwords()` function to retrieve stored credentials.

## ✨ Features

- 🔍 **Password Strength Checker** - Evaluates password strength on a 0-5 scale
- 🎲 **Password Generator** - Generates strong random passwords
- 💾 **Password Storage** - Saves passwords in an organized format
- 👁️ **View Passwords** - Secure access with master key authentication

## 🛠️ Technical Stack

- **Programming Language:** C
- **Core Concepts:**
  - File Handling
  - String Manipulation
  - Functions
  - Loops & Control Structures
  - Random Number Generation
  - User Input Handling

## 🎯 Password Strength Scoring

The password strength checker evaluates passwords based on:
- Password length ≥ 8 characters (+1 point)
- Contains uppercase letters (A-Z) (+1 point)
- Contains lowercase letters (a-z) (+1 point)
- Contains digits (0-9) (+1 point)
- Contains special characters (!@#$) (+1 point)

**Rating Categories:**
- Score ≤ 2: Weak Password
- Score 3-4: Medium Password
- Score 5: Strong Password

## 📝 Usage

1. Compile the program:
   ```bash
   gcc main.c -o main
   ```

2. Run the executable:
   ```bash
   ./main
   ```

3. Follow the menu prompts to:
   - Check password strength
   - Generate new passwords
   - Save passwords with service/username information
   - View saved passwords (requires master key)

## 🔒 Security Note

This is an educational project demonstrating basic C programming concepts. Passwords are stored in plain text, and the master key is hardcoded. For production use, consider implementing:
- Encryption for password storage
- Password hashing for the master key
- Enhanced security measures

## 👥 Team Contributions

### Team Members

- **Priya Singh** (25SCSE1470091)
- **Riyan Khan** (25SCSE1470013)
- **Shivendra Kumar Sinha** (25SCSE1470050)

### Individual Contributions

#### Priya Singh
**Core Development:** Designed and implemented the password strength validation algorithm and password retrieval functionality. Developed comprehensive presentation content and structured the technical documentation.

#### Shivendra Kumar Sinha
**Security Implementation:** Architected and developed the master key verification system to ensure secure authentication and protected access to stored credentials.

#### Riyan Khan
**Data Management & Design:** Implemented random password generation algorithm and file-based password storage mechanisms. Designed the interactive web presentation interface and integrated all code modules into a cohesive, production-ready application.

## 📄 License

This project is open-source and available for educational purposes.
