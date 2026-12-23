// c5d-cflags: -/EHsc -/GL
#include <list>
// src: GUESS (confidence: low)
struct Vector_007b2130 {
    Vector_007b2130()
    {
        m_uiSize = 0;
        m_uiMaximum = 0;
        m_pvData = 0;
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_007b2130 {
    Pool_007b2130() : m_uiFirst(0xfffffff), m_uiUsed(0) {}
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Vector_007b2130 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_007b2130 {
    List_007b2130() : m_iCount(0), m_uiHead(0xfffffff), m_uiTail(0xfffffff) {}
    Pool_007b2130 m_kPool;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007b2130 {
public:
    // src: GUESS (confidence: low) [0x00407de0]
    Base_007b2130();
    int m_ai00[249];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Inner_007b2130 {
public:
    // src: GUESS (confidence: low) [0x006237d0]
    Inner_007b2130();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Zero_007b2130 {
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Zero_007b2130();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_007b2130 {
    int m_ai00[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_007b2130 : public Base_007b2130 {
public:
    Screen_007b2130();
private:
    int m_i3E4;  // src: GUESS (confidence: low)
    int m_i3E8;  // src: GUESS (confidence: low)
    int m_ai3EC[2];  // src: GUESS (confidence: low)
    List_007b2130 m_kFirst;  // src: GUESS (confidence: low)
    List_007b2130 m_kSecond;  // src: GUESS (confidence: low)
    bool m_b434;  // src: GUESS (confidence: low)
    int m_i438;  // src: GUESS (confidence: low)
    Inner_007b2130 m_kInner;  // src: GUESS (confidence: low)
    Inner_007b2130 m_kOther;  // src: GUESS (confidence: low)
    std::list<Entry_007b2130> m_kEntries;  // src: GUESS (confidence: low)
    bool m_b460;  // src: GUESS (confidence: low)
    Zero_007b2130 m_kZero;  // src: GUESS (confidence: low)
};
Screen_007b2130::Screen_007b2130()
    : m_i3E4(0), m_i3E8(0), m_i438(0), m_b460(true)
{
    m_b434 = false;
}
