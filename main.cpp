#include "prog.h"
#include <iostream>
#include <stdexcept>

int main() {
    try {
        std::cout << "Please input length of the first and the second array:" << std::endl;
        int len1, len2, start1, start2, idx, extra;
        std::cin >> len1 >> len2;
        dynamic a1(len1);
        dynamic a2(len2);

        std::cout << "Both arrays will contain continuos line of integers, starting with the first" << std::endl;

        std::cout << "Please input the first element of the first array:" << std::endl;
        std::cin >> start1;
        for (int i = 0; i < len1; i++) {
            a1.setAt(i, i + start1);
        }

        std::cout << "Please input the first element of the second array:" << std::endl;
        std::cin >> start2;
        for (int i = 0; i < len2; i++) {
            a2.setAt(i, i + start2);
        }

        std::cout << "First array:" << std::endl;
        a1.show();
        std::cout << "Second array:" << std::endl;
        a2.show();

        std::cout << "Third array is the copy of the first:" << std::endl;
        dynamic a3 = a1;
        a3.show();

        std::cout << "Please input the index of the element of the second array you want to get:" << std::endl;
        std::cin >> idx;
        std::cout << a2.getAt(idx) << std::endl;

        std::cout << "Please input integer that you want to add in the end of the first array:" << std::endl;
        std::cin >> extra;
        a1.pushBack(extra);

        std::cout << "First array:" << std::endl;
        a1.show();
        std::cout << "Third array, which must stay the same:" << std::endl;
        a3.show();

        std::cout << "Summary of the first and the second arrays:" << std::endl;
        dynamic a4 = a1.addWith(a2);
        a4.show();

        std::cout << "Subtracting second array from the third:" << std::endl;
        dynamic a5 = a3.subWith(a2);
        a5.show();

        return 0;
    }

    catch (const std::out_of_range& e) {
        std::cout << "Out of range error: " << e.what() << std::endl;
    }
    catch (const std::invalid_argument& e) {
        std::cout << "Invalid argument: " << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    catch(...) {
        std::cout << "Something went wrong" << std::endl;
    }
}