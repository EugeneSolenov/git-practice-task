#include <iostream>
#include "hello.h"

int main() {
    // Вызов функции с передачей стандартного потока вывода
    printHelloWorld(std::cout);
    return 0;
}