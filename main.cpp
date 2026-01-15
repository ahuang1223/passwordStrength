#include <iostream>
#include <string>
#include <cctype>

struct PasswordAnalysis{
    int passwordScore = 0;
    bool containsLowercase = false;
    bool containsUppercase = false;
    bool containsDigit = false;
    bool containsSpecialCharacter = false;
};

PasswordAnalysis analyzePassword(std::string password){
    PasswordAnalysis result;
    result.passwordScore = 0;
    if(password.length() >= 8){
        result.passwordScore++;
    }
    if(password.length() >= 12){
        result.passwordScore++;
    }
    for(char c : password){
        if(std::islower (c)){
            result.containsLowercase = true;
        }else if(std::isupper (c)){
            result.containsUppercase = true;
        }else if(std::isdigit (c)){
            result.containsDigit = true;
        }else{
            result.containsSpecialCharacter = true;
        }
    }
    if(result.containsLowercase == true){
        result.passwordScore++;
    }
    if(result.containsUppercase == true){
        result.passwordScore++;
    }
    if(result.containsDigit == true){
        result.passwordScore++;
    }
    if(result.containsSpecialCharacter == true){
        result.passwordScore++;
    }
    return result;
}

std::string strengthLabel(int passwordScore){
    if(passwordScore <= 3){
        return "weak";
    } else if (passwordScore <= 5){
        return "medium";
    } else {
        return "strong";
    }
}

int main(){
    std::cout << "Set your password.\n";
    std::string password;
    std::cin >> password;
    PasswordAnalysis passwordStats;
    passwordStats = analyzePassword(password);
    std::string passwordStrength = strengthLabel(passwordStats.passwordScore);
    std::cout << "Your password strength is " << passwordStrength << " with a score of " << passwordStats.passwordScore << "\n";
    std::cout << "Here are the fixes:\n";
    if(password.length() < 8){
        std::cout << "Make it at least 8 characters long.\n";
    } else if(password.length() <12){
        std::cout << "Consider making it longer (12+chars).\n";
    }
    if(passwordStats.containsLowercase == false){
        std::cout << "Add a lowercase letter.\n";
    }
    if(passwordStats.containsUppercase == false){
        std::cout << "Add an uppercase letter.\n";
    }
    if(passwordStats.containsDigit == false){
        std::cout << "Add a digit.\n";
    }
    if(passwordStats.containsSpecialCharacter == false){
        std::cout << "Add a special character.\n";
    }
    return 0;
}
