// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_008462e0(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine) { return FireMalloc_008462e0(uiSize, 1, szFile, iLine, 34, 0); }
class Manager_008462e0;
// src: GUESS (confidence: low)
class Handler_008462e0 {
public:
    Handler_008462e0(Manager_008462e0* pkManager) : m_pkManager(pkManager) {}
    virtual void Handle();
private:
    Manager_008462e0* m_pkManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e1830]
void Register_008462e0(Handler_008462e0* pkHandler);

// src: GUESS (confidence: low)
class Manager_008462e0 {
public:
    virtual void Unused0();
    virtual void Load();
    bool Start();
private:
    int m_ai04[8];  // src: GUESS (confidence: low)
    Handler_008462e0* m_pkHandler;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008462e0]
bool Manager_008462e0::Start()
{
    m_pkHandler = new ("..\\FTimedTriggerMgr.cpp", 39) Handler_008462e0(this);
    Register_008462e0(m_pkHandler);
    Load();
    return true;
}
