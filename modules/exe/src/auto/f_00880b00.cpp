// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00880b00(void* pBlock);
// src: GUESS (confidence: low)
class Engine_00880b00 {
public:
    // src: GUESS (confidence: low) [0x0086c5d0]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00880b00* g_pkEngine_00880b00;

// src: GUESS (confidence: low)
class Base_00880b00 {
public:
    Base_00880b00();
    // src: GUESS (confidence: low) [0x004897f0]
    virtual ~Base_00880b00();
    static void operator delete(void* pBlock) { FStringFree_00880b00(pBlock); }
protected:
    int m_ai4[2];  // src: GUESS (confidence: low)
    bool m_bClosed;  // src: GUESS (confidence: low)
    int m_ai10[69];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00880b00 : public Base_00880b00 {
public:
    Object_00880b00();
    virtual ~Object_00880b00()
    {
        if (!m_bClosed)
        {
            g_pkEngine_00880b00->Release(m_iHandle);
            m_iHandle = 0;
        }
        m_bClosed = true;
    }
private:
    int m_iHandle;  // src: GUESS (confidence: low)
};

Object_00880b00::Object_00880b00()
{
}
