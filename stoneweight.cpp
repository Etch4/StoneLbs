#include "stoneweight.h"
#include <iostream>

void Weight::getCombi(void) {
    std::cout << "Pls Enter Stones : ";
    std::cin >> m_stones;
    std::cout << "Pls Enter Pounds : ";
    std::cin >> m_pounds;
    if ( m_stones == 0 ) Conv2Stones(m_pounds);
    else Conv2Pounds(m_stones, m_pounds);
}

void  Weight::Conv2Stones(int lbs) {
    m_stones = lbs / LBS_PER_STONE;
    m_pounds = lbs % LBS_PER_STONE;
}

void Weight::Conv2Pounds(int st, int lbs) {
    m_stones = 0;
    m_pounds = lbs;
    m_pounds +=  (st * LBS_PER_STONE );
}

void Weight::showCombi() const {
    if (m_stones == 0) std::cout << std::endl <<  "Pounds: " << m_pounds << std::endl;
    else std::cout << std::endl << "Stones: " << m_stones << std::endl << "Pounds: " << m_pounds << std::endl;
}
