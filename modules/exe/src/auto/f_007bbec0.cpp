// c5d-cflags: -/GL -/arch:SSE2
#include <string.h>

// src: GUESS (confidence: low)
class Base_007bbec0 {
public:
    // src: GUESS (confidence: low) [0x007bad90]
    Base_007bbec0();
    virtual ~Base_007bbec0();
private:
    int m_ai4[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007bbec0 : public Base_007bbec0 {
public:
    // src: GUESS (confidence: low) [0x007bbec0]
    Object_007bbec0();
    virtual ~Object_007bbec0();
private:
    void Clear()
    {
        memset(m_aiCounts, 0, sizeof(m_aiCounts));
    }
    int m_i4c;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    int m_i54;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    int m_aiCounts[5];  // src: GUESS (confidence: low)
};

Object_007bbec0::Object_007bbec0() : m_i4c(-1), m_i50(0), m_i54(0x80), m_i58(0), m_i5c(0), m_i60(0)
{
    Clear();
}
