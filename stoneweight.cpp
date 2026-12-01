#include "stoneweight.h"
#include <iostream>
#include <limits>
using namespace std;

void Weight::getCombi(void) {
    cout << "Pls Enter Stones : ";
    while ( !(cin >> m_stones) )
    {
        cout << " incorrect input for stones." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Pls Enter Stones : ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
    cout << "Pls Enter Pounds : ";
    while ( !(cin >> m_pounds) )
    {
        cout << " incorrect input for pounds." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Pls Enter Pounds : ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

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

