

#include <iostream>
#include <string>
#include <cctype>

int main() {
    // Default values
    std::string name = "Customer";
    char type = 'c'; // c: coffee, t: tea, o: other
    std::string size = "grande"; // short, tall, grande, venti
    std::string temp = "hot"; // hot, cold
    std::string adds = "none";
    int qty = 1;

    std::cout << "Welcome to Starbucks! What name should I put on the cup?\n";
    std::getline(std::cin, name);
    if (name.empty()) name = "Customer";

    std::cout << "What can I get started for you?\n";

    // Beverage type
    std::cout << "Type (c)offee, (t)ea, or (o)ther [default: coffee]: ";
    std::string input;
    std::getline(std::cin, input);
    if (!input.empty()) {
        char ch = std::tolower(input[0]);
        if (ch == 't' || ch == 'o' || ch == 'c') type = ch;
    }

    // Size
    std::cout << "Size options: short, tall, grande, venti [default: grande]: ";
    std::getline(std::cin, input);
    if (!input.empty()) {
        // normalize to lowercase
        for (auto &c : input) c = std::tolower(c);
        if (input == "short" || input == "tall" || input == "grande" || input == "venti") {
            size = input;
        }
    }

    // Temperature
    std::cout << "Temperature (hot/cold) [default: hot]: ";
    std::getline(std::cin, input);
    if (!input.empty()) {
        for (auto &c : input) c = std::tolower(c);
        if (input == "hot" || input == "cold") temp = input;
    }

    // Add-ins / comments
    std::cout << "Any add-ins or comments? (e.g., extra syrup, 2 sugars) [default: none]: ";
    std::getline(std::cin, adds);
    if (adds.empty()) adds = "none";

    // Quantity
    std::cout << "How many would you like? [default: 1]: ";
    std::getline(std::cin, input);
    if (!input.empty()) {
        try {
            int parsed = std::stoi(input);
            if (parsed > 0) qty = parsed;
        } catch (...) {
            // ignore invalid, keep default
        }
    }

    // Map type char to full word
    std::string typeWord = "coffee";
    if (type == 't') typeWord = "tea";
    else if (type == 'o') typeWord = "other";

    // Final echo in requested re-ordered format: qty, temp, size, type with add-ins
    std::cout << "\nOK, " << name << ", I have your order as:\n";
    std::cout << qty << " " << temp << " " << size << " " << typeWord;
    if (adds != "none") std::cout << " with " << adds;
    std::cout << ".\n";

    return 0;
}
