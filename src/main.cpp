#include <src/matrix.h>
#include <iostream>

int main()
{
    math::Matrix m(3, 3);
    m(0,0) = 1.;
    m(1,1) = 1.;

    math::Matrix m1(3,3);
    m1(0,0) = 5.;
    m1(1,1) = 5.;

    std::cout << "Matrix m is: " << std::endl;
    m.print();

    std::cout << std::endl
              << "Matrix m1 is: " << std::endl;
    m1.print();

    math::Matrix m3 = m1 - m;

    std::cout << std::endl
              << "Subtraction of m1 and m is m3: " << std::endl;
    m3.print();


    std::cout << "Update m3 with m1's value," << std::endl;
    m3 += m1;
    m3.print();

    std::cout << "Subtract m1 from m3, m3 -= m1" << std::endl;
    m3 -= m1;
    m3.print();


    std::cout << "Scale m3 by m1 , m3 *= m1:" << std::endl;
    m3 *= m1;
    m3.print();

    std::cout << "<< operator usage. Print matrix " << std::endl;
    std::cout << m3 << std::endl;

    std::cout << "<< Input matrix elements by provided index:" << std::endl;
    std::cin >> m;
    
    std::cout << m << std::endl;
    
    return 0;
}