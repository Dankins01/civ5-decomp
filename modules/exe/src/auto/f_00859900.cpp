// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_00859900(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x009cb608]
extern const char g_szFirst_00859900[];
// src: GUESS (confidence: low) [0x009cb62c]
extern const char g_szSecond_00859900[];
class Source_00859900;
// src: GUESS (confidence: low)
class Base_00859900 {
public:
    virtual void v0();
};
// src: GUESS (confidence: low)
class First_00859900 : public Base_00859900 {
public:
    // src: GUESS (confidence: low) [0x00489900]
    First_00859900(int iType, const Source_00859900* pkSource, int iMode);
    void* operator new(unsigned int uiSize) { return FireMalloc_00859900(uiSize, 1, g_szFirst_00859900, 59, 16, 0); }
    void operator delete(void* pBlock);
private:
    char m_ac4[0x368];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00859900 : public Base_00859900 {
public:
    // src: GUESS (confidence: low) [0x008598b0]
    Second_00859900(const Source_00859900* pkSource);
    void* operator new(unsigned int uiSize) { return FireMalloc_00859900(uiSize, 1, g_szSecond_00859900, 63, 16, 0); }
    void operator delete(void* pBlock);
private:
    int m_ai4[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_00859900 {
public:
    // src: GUESS (confidence: low) [0x00859900]
    Base_00859900* CreateLoader(int iType) const;
private:
    char m_ac0[0x22];  // src: GUESS (confidence: low)
    bool m_bStreamed;  // src: GUESS (confidence: low)
};

Base_00859900* Source_00859900::CreateLoader(int iType) const
{
    if (m_bStreamed)
        return new First_00859900(iType, this, 1);
    return new Second_00859900(this);
}
