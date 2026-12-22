// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Array_004fe630 {
public:
    Array_004fe630() : m_iCount(0), m_iSize(0) { m_pData = 0; }
private:
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Heap_004fe630 {
public:
    // src: GUESS (confidence: low) [0x00481510]
    Heap_004fe630(int iSize);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004fe630 {
public:
    // src: GUESS (confidence: low) [0x004fe630]
    Object_004fe630();
private:
    Array_004fe630 m_kFirst;  // src: GUESS (confidence: low)
    Array_004fe630 m_kSecond;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Heap_004fe630 m_kHeap;  // src: GUESS (confidence: low)
    Array_004fe630 m_kThird;  // src: GUESS (confidence: low)
    int m_i6c;  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    bool m_b74;  // src: GUESS (confidence: low)
};

Object_004fe630::Object_004fe630() : m_kHeap(0x4000), m_i6c(0), m_i70(0), m_b74(false)
{
}
