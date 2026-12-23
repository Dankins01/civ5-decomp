// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Queue_0065c2b0 {
public:
    void Reserve(unsigned int uiCount)
    {
        Grow(uiCount);
        m_uiFlags |= 1;
    }
private:
    // src: GUESS (confidence: low) [0x005ca620]
    void Grow(unsigned int uiCount);
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0065c2b0 {
public:
    void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiMemory)
            SetSize(uiSize);
    }
private:
    // src: GUESS (confidence: low) [0x00654150]
    void SetSize(unsigned int uiSize);
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMemory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Types_0065c2b0 {
public:
    // src: GUESS (confidence: low) [0x005c5610]
    void Collect(List_0065c2b0* pkList, int iKey);
    int m_ai00[45];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    int m_aiB8[6];  // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c374b0]
extern Types_0065c2b0 g_kTypes_0065c2b0;
// src: GUESS (confidence: low)
class First_0065c2b0 {
public:
    // src: GUESS (confidence: low) [0x0065a300]
    void Setup(unsigned char ucFlag);
    int m_ai00[33265];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0065c2b0 {
public:
    // src: GUESS (confidence: low) [0x00655ba0]
    void Setup(unsigned char ucFlag);
    int m_ai00[60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0065c2b0 {
public:
    // src: GUESS (confidence: low) [0x0065f360]
    void Setup(unsigned char ucFlag);
    int m_ai00[65724];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0065c2b0 {
public:
    void Init(unsigned char ucFlags);
private:
    // src: GUESS (confidence: low) [0x0065c0d0]
    void Clear();
    int m_ai00[9];  // src: GUESS (confidence: low)
    First_0065c2b0 m_kFirst;  // src: GUESS (confidence: low)
    Second_0065c2b0 m_kSecond;  // src: GUESS (confidence: low)
    Third_0065c2b0 m_kThird;  // src: GUESS (confidence: low)
    Types_0065c2b0* m_pkTypes;  // src: GUESS (confidence: low)
    Queue_0065c2b0 m_kQueueA;  // src: GUESS (confidence: low)
    Queue_0065c2b0 m_kQueueB;  // src: GUESS (confidence: low)
    int m_ai60BF4[33];  // src: GUESS (confidence: low)
    unsigned char m_ucFlag;  // src: GUESS (confidence: low)
    List_0065c2b0 m_kListA;  // src: GUESS (confidence: low)
    List_0065c2b0 m_kListB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0065c2b0]
void Owner_0065c2b0::Init(unsigned char ucFlags)
{
    m_ucFlag = ucFlags & 1;
    m_kThird.Setup(m_ucFlag);
    m_kFirst.Setup(m_ucFlag);
    m_kSecond.Setup(m_ucFlag);
    Clear();
    m_kQueueA.Reserve(0x2000);
    m_kQueueB.Reserve(0x2000);
    m_pkTypes = &g_kTypes_0065c2b0;
    m_kListA.Reserve(m_pkTypes->m_uiFirst);
    m_pkTypes->Collect(&m_kListA, 0);
    m_kListB.Reserve(m_pkTypes->m_uiSecond);
    m_pkTypes->Collect(&m_kListB, 7);
}
