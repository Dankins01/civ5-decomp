// c5d-cflags: -/EHsc +/GS-
// Loads an audio file at once.
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086c5d0]
    void Update(int iData);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Base_00880b00
{
public:
    // src: GUESS (confidence: low)
    virtual void fn00();
    // src: GUESS (confidence: low)
    virtual void fn04();
    // src: GUESS (confidence: low)
    virtual void fn08();
    // src: GUESS (confidence: low)
    virtual void fn0c();
    // src: GUESS (confidence: low)
    virtual void fn10();
    // src: GUESS (confidence: low)
    virtual void fn14();
    // src: GUESS (confidence: low)
    virtual void fn18();
    // src: GUESS (confidence: low)
    virtual void Finish();
    // src: GUESS (confidence: low) [0x004897f0]
    ~Base_00880b00();
    // src: GUESS (confidence: low) [0x00489ad0]
    void Run_00489ad0(int iUnused);

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    bool m_bDone;
    // src: GUESS (confidence: low)
    int m_ai10[69];
    // src: GUESS (confidence: low)
    int m_iData;
    // src: GUESS (confidence: low)
    int m_ai128[145];
};
// src: GUESS (confidence: low)
class Loader_00880970 : public Base_00880b00
{
public:
    // src: GUESS (confidence: low) [0x00880970]
    Loader_00880970(const char* szName, int iMode);
    // src: GUESS (confidence: low)
    __forceinline ~Loader_00880970()
    {
        if (!m_bDone)
        {
            g_pkEngine_00665d50->Update(m_iData);
            m_iData = 0;
        }
        m_bDone = true;
    }
    // src: GUESS (confidence: low)
    virtual void fn00();
};
// src: GUESS (confidence: low)
class Owner_00880a80
{
public:
    // src: GUESS (confidence: low) [0x00880a80]
    void Load(const char* szName);
};

// src: GUESS (confidence: low) [0x00880a80]
void Owner_00880a80::Load(const char* szName)
{
    Loader_00880970 kLoader(szName, 0);
    Base_00880b00& kBase = kLoader;
    kLoader.Run_00489ad0(0);
    if (kLoader.m_iState == 1)
        kBase.Finish();
}
