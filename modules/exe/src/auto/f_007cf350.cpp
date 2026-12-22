// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007cf350(void* pBlock);
// src: GUESS (confidence: low)
class Extra_007cf350 {
public:
    Extra_007cf350() {}
    ~Extra_007cf350()
    {
        if (m_piFirst)
        {
            Destroy(m_piFirst, m_piLast);
            FStringFree_007cf350(m_piFirst);
        }
        m_piFirst = 0;
        m_piLast = 0;
        m_piEnd = 0;
    }
private:
    // src: GUESS (confidence: low) [0x006cd920]
    void Destroy(int* piFirst, int* piLast);
    int m_i0;  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
    int* m_piEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_007cf350 {
public:
    Data_007cf350();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Data_007cf350();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007cf350 {
public:
    Base_007cf350();
    virtual ~Base_007cf350() {}
    static void operator delete(void* pBlock) { FStringFree_007cf350(pBlock); }
private:
    int m_ai4[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007cf350 : public Base_007cf350 {
public:
    Message_007cf350();
private:
    Data_007cf350 m_kData;  // src: GUESS (confidence: low)
    Extra_007cf350 m_kExtra;  // src: GUESS (confidence: low)
};

Message_007cf350::Message_007cf350()
{
}
