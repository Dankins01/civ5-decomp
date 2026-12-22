// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007cbd10(void* pBlock);

// src: GUESS (confidence: low)
class Base_007cbd10 {
public:
    Base_007cbd10();
    virtual ~Base_007cbd10() {}
private:
    int m_ai4[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_007cbd10 {
    ~Array_007cbd10()
    {
        if (m_piFirst)
            FStringFree_007cbd10(m_piFirst);
        m_piFirst = 0;
        m_piLast = 0;
        m_piEnd = 0;
    }
    int m_i0;  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
    int* m_piEnd;  // src: GUESS (confidence: low)
};
class __declspec(novtable) Object_007cbd10 : public Base_007cbd10 {
public:
    virtual ~Object_007cbd10();
private:
    Array_007cbd10 m_kFirst;
    Array_007cbd10 m_kSecond;
};

Object_007cbd10::~Object_007cbd10()
{
}
