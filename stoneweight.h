#ifndef STONEWEIGHT_H
#define STONEWEIGHT_H

class Weight {
private:
    const static int LBS_PER_STONE = 14;
    int m_stones = 0;
    int m_pounds = 0;
public:
// Default constructor
    Weight() = default;
    explicit Weight(int total);
    Weight(int stones, int pounds);
    
    // Member functions for input and output
    void getCombi();
    void showCombi() const;    
    void Conv2Stones(int lbs);
    void Conv2Pounds(int stones, int pounds);
};
#endif // STONEWEIGHT_H


