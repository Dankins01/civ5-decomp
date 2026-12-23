// src: GUESS (confidence: low)
class CriticalSection_00589ca0 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00589ca0 {
public:
    int* begin() { return m_piData; }
    int* end() { return m_piData + m_uiCount; }
    void Remove(int* pi)
    {
        *pi = m_piData[m_uiCount - 1];
        --m_uiCount;
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00589ca0 {
public:
    void Erase(int iValue);
private:
    char m_ac00[0x6a1c];  // src: GUESS (confidence: low)
    Vector_00589ca0 m_kValues;  // src: GUESS (confidence: low)
    CriticalSection_00589ca0 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00589ca0]
void Owner_00589ca0::Erase(int iValue)
{
    m_kLock.Enter();
    int* pi = m_kValues.begin();
    while (pi != m_kValues.end())
    {
        if (*pi == iValue)
            m_kValues.Remove(pi);
        else
            ++pi;
    }
    m_kLock.Leave();
}
