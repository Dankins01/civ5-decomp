// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00851010(void* pBlock);

// src: GUESS (confidence: low)
struct Array_00851010 {
    void Free()
    {
        if (m_pItems)
            FreeAligned_00851010(m_pItems);
        m_pItems = 0;
        m_iUsed = 0;
        m_iCapacity = 0;
    }
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iPadding;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00851010 {
public:
    // src: GUESS (confidence: low) [0x004d99f0]
    void Destroy();
private:
    int m_ai0[25];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00851010 : public Base_00851010 {
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
    // src: GUESS (confidence: low) [0x00851010]
    void Destroy();
private:
    Array_00851010 m_kFirst;  // src: GUESS (confidence: low)
    Array_00851010 m_kSecond;  // src: GUESS (confidence: low)
};

void Object_00851010::Destroy()
{
    Clear();
    m_kSecond.Free();
    m_kFirst.Free();
    Base_00851010::Destroy();
}
