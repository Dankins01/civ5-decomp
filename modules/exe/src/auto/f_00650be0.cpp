// c5d-cflags: -/EHsc
#include <vector>

// src: GUESS (confidence: low)
class Commands_00650be0 {
public:
    // src: GUESS (confidence: low) [0x00650be0]
    void Clear();
private:
    // src: GUESS (confidence: low) [0x00650b50]
    void ClearFirst();
    // src: GUESS (confidence: low) [0x00650030]
    void ClearSecond();
    int m_ai0[9];  // src: GUESS (confidence: low)
    std::vector<signed char> m_kData;  // src: GUESS (confidence: low)
};

void Commands_00650be0::Clear()
{
    ClearFirst();
    ClearSecond();
    m_kData.clear();
}
