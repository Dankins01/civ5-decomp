// src: GUESS (confidence: low)
class Child_00469270 {
public:
    virtual void Unused0();
    virtual void Release();
};
// src: GUESS (confidence: low)
class First_00469270 {
public:
    // src: GUESS (confidence: low) [0x004693b0]
    void Clear();
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00469270 {
public:
    // src: GUESS (confidence: low) [0x00469960]
    void Clear();
};
typedef void (*FreeFunction_00469270)(void* pBlock);
// src: GUESS (confidence: low) [0x00b42424]
extern FreeFunction_00469270 g_pfFree_00469270;

// src: GUESS (confidence: low)
class Owner_00469270 {
public:
    // src: GUESS (confidence: low) [0x00469270]
    void Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Child_00469270* m_pkChild;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    First_00469270 m_kFirst;  // src: GUESS (confidence: low)
    Second_00469270 m_kSecond;  // src: GUESS (confidence: low)
};

void Owner_00469270::Close()
{
    if (m_pkChild)
        m_pkChild->Release();
    if (m_pData)
        g_pfFree_00469270(m_pData);
    m_kSecond.Clear();
    m_kFirst.Clear();
}
