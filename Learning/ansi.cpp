#include <iostream>

int main() {
    // \033[31m = Red Foreground, \033[0m = Reset
    std::cout << "\033[1;44;94mThis text is Red!\033[0m" << std::endl;
    
    // Combining styles (1 = Bold, 32 = Green Foreground) separated by semicolons
    std::cout << "\033[103;32mBold Green Text\033[0m" << std::endl;
    
    return 0;
}
