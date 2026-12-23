// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine, int iPool) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, iPool, 0); }
class Manager_0084bf80;
// src: GUESS (confidence: low)
class Handler_0084bf80 {
public:
    Handler_0084bf80(Manager_0084bf80* pkManager) : m_pkManager(pkManager) {}
    virtual void Handle();
private:
    Manager_0084bf80* m_pkManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e1830]
void Register_0084bf80(Handler_0084bf80* pkHandler);

// src: GUESS (confidence: low)
class Manager_0084bf80 {
public:
    virtual void Load();
    bool Start();
private:
    Handler_0084bf80* m_pkHandler;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0084bf80]
bool Manager_0084bf80::Start()
{
    m_pkHandler = new ("..\\FTriggerTimelineSetMgr.cpp", 68, 21) Handler_0084bf80(this);
    if (m_pkHandler)
    {
        Register_0084bf80(m_pkHandler);
        Load();
        return true;
    }
    return false;
}
