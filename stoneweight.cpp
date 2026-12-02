#include "stoneweight.h"
#include <iostream>
#include <limits>
using namespace std;

void Weight::getCombi(void) {
    cout << "Pls Enter Stones : ";
    while ( !(cin >> m_stones) ) {
        cout << " Incorrect Input." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Pls Enter Stones : ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
    cout << "Pls Enter Pounds : ";
    while ( !(cin >> m_pounds) ) {
        cout << " Incorrect Input." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Pls Enter Pounds : ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void Weight::convChoice() {
    if ( m_stones == 0 ) conv2Stones(m_pounds);
    else conv2Pounds(m_stones, m_pounds);
}


void  Weight::conv2Stones(int lbs) {
    m_stones = lbs / LBS_PER_STONE;
    m_pounds = lbs % LBS_PER_STONE;
}

void Weight::conv2Pounds(int st, int lbs) {
    m_stones = 0;
    m_pounds = lbs;
    m_pounds +=  ( st * LBS_PER_STONE );
}

void Weight::showCombi() const {
    if (m_stones == 0)
        cout << endl <<  "Pounds : " << m_pounds << endl;
    else
        cout << endl << "Stones : " << m_stones << endl << "Pounds : " << m_pounds << endl;
}

