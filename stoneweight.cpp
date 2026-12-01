#include "stoneweight.h"
#include <iostream>
using namespace std;

void Weight::getCombi(void) {
    cout << "Pls Enter Stones : ";
    cin >> m_stones;
    cout << "Pls Enter Pounds : ";
    cin >> m_pounds;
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
    m_pounds +=  ( st * LBS_PER_STONE );
}

void Weight::showCombi() const {
    if (m_stones == 0)
        cout << endl <<  "Pounds: " << m_pounds << endl;
    else
        cout << endl << "Stones: " << m_stones << endl << "Pounds: " << m_pounds << endl;
}

