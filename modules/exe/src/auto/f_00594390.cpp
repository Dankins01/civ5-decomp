// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00594390(void* pBlock);

// src: GUESS (confidence: low)
class Buffer_00594390 {
public:
    ~Buffer_00594390() { FreeAligned_00594390(m_pData); }
private:
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00594390 {
    Buffer_00594390 m_kFirst;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kSecond;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kThird;  // src: GUESS (confidence: low)
    int m_ai24[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_00594390 {
public:
    ~Items_00594390();
private:
    // src: GUESS (confidence: low) [0x00594280]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kFirst;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kSecond;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kThird;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kFourth;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kFifth;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kSixth;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kSeventh;  // src: GUESS (confidence: low)
    int m_ai58[10];  // src: GUESS (confidence: low)
    Item_00594390 m_akItems[8];  // src: GUESS (confidence: low)
    int m_i280;  // src: GUESS (confidence: low)
    Buffer_00594390 m_kLast;  // src: GUESS (confidence: low)
};
Items_00594390::~Items_00594390()
{
    Clear();
}
