<cctype> is a standard C++ header that provides functions to classify and transform individual characters. Inherited from the C <ctype.h> library, it lets you easily check if a character is a letter, digit, or whitespace, or convert its case without manually comparing ASCII values. [1] (https://cplusplus.com/reference/cctype/), [2] (https://en.cppreference.com/cpp/header/cctype), [3] (https://www.w3schools.com/cpp/cpp_ref_cctype.asp), [4] (https://www.youtube.com/watch?v=sd6yrUJEF7Y)
To use it, include #include <cctype> at the top of your file (the functions reside in the std namespace). [1] (https://en.cppreference.com/cpp/header/cctype), [2] (https://learn.microsoft.com/en-us/cpp/standard-library/cctype?view=msvc-170)

Character Classification Functions

All is* functions take an int (typically a char cast safely) and return an int: non-zero (true) if the condition is met, and 0 (false) otherwise. [1] (https://www.w3schools.com/cpp/cpp_ref_cctype.asp), [2] (https://cplusplus.com/reference/cctype/)

Function	Checks if the character is...	Examples
isalpha(c)	An alphabetic letter (A-Z or a-z)	'A', 'z'
isdigit(c)	A decimal digit (0-9)	'0', '7'
isalnum(c)	Alphanumeric (a letter or a digit)	'A', '5'
isxdigit(c)	A hexadecimal digit (0-9, A-F, a-f)	'9', 'F', 'a'
islower(c)	A lowercase letter (a-z)	'a', 'm'
isupper(c)	An uppercase letter (A-Z)	'A', 'M'
isspace(c)	Whitespace (space, \t, \n, \r, \v, \f)	' ', '\n', '\t'
isblank(c)	A blank character (space or horizontal tab, C++11)	' ', '\t'
ispunct(c)	A punctuation character (printable, not alphanumeric or space)	'!', ',', '?'
isprint(c)	Any printable character (including space)	'A', ' ', '#'
isgraph(c)	Any printable character with a graphical representation (excludes space)	'A', '#'
iscntrl(c)	A control character (non-printable)	'\n', '\0', '\b'


Character Transformation Functions

These functions convert character casing and return the result as an int (ASCII value), which should be cast back to char when printing or storing. [1] (https://www.youtube.com/watch?v=yiDcfFtaSgw&t=7), [2] (https://www.w3schools.com/cpp/cpp_ref_cctype.asp)
• tolower(c). Converts an uppercase letter to lowercase (returns c unchanged if it isn't uppercase).
• toupper(c). Converts a lowercase letter to uppercase (returns c unchanged if it isn't lowercase). [1] (https://www.geeksforgeeks.org/cpp/ctype-hcctype-library-in-c-c-with-examples/)

Code Example & Best Practices

cpp
#include <iostream>
#include <cctype>
#include <string>

int main() {
    std::string text = "Hello, C++ 20!";

    for (char ch : text) {
        // Always cast char to unsigned char to prevent undefined behavior with negative char values
        unsigned char uch = static_cast<unsigned char>(ch);

        if (std::isalpha(uch)) {
            std::cout << static_cast<char>(std::toupper(uch));
        } else if (std::isdigit(uch)) {
            std::cout << '[' << ch << ']';
        } else if (std::isspace(uch)) {
            std::cout << '_';
        }
    }
    // Output: HELLO_C_[2][0]
    return 0;
}
Use code with caution.
• Avoid Undefined Behavior. On systems where char is signed, passing negative values (such as accented or non-ASCII characters) directly into <cctype> functions causes undefined behavior. Always cast to unsigned char first (static_cast<unsigned char>(ch)).
• Cast Return Values. Because tolower() and toupper() return an int, std::cout << std::toupper('a') prints 65 instead of 'A'. Cast the result back to char to display the letter.
• Do Not Compare to 1. Classification functions return any non-zero integer for true (not strictly 1). Use them directly in conditions like if (std::isdigit(uch)) rather than if (std::isdigit(uch) == 1). [1] (https://www.w3schools.com/cpp/cpp_ref_cctype.asp), [2] (https://www.youtube.com/watch?v=yiDcfFtaSgw&t=7)
For full signatures and edge cases, refer to the cppreference <cctype> documentation. [1] (https://en.cppreference.com/cpp/header/cctype)
If you are working on a specific task, let me know:
• What you are building (e.g., input validation, string parsing, case-insensitive comparison)
• Whether you are handling ASCII or Unicode/UTF-8 text
I can provide a tailored code snippet or suggest better standard library alternatives.
