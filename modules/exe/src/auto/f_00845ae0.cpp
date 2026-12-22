// c5d-cflags: -/EHsc
// FireWorks' debug operator new: type, file, line, pool and tag.
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);

class Owner_00845ae0;
// src: GUESS (confidence: low)
class Handler_00845ae0 {
public:
    Handler_00845ae0(Owner_00845ae0* pkOwner) : m_pkOwner(pkOwner) {}
    virtual ~Handler_00845ae0();
private:
    Owner_00845ae0* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e1830]
void Register_00845ae0(Handler_00845ae0* pkHandler);

// src: GUESS (confidence: low)
class Owner_00845ae0 {
public:
    // src: GUESS (confidence: low) [0x00845ae0]
    bool Init();
private:
    Handler_00845ae0* m_pkHandler;  // src: GUESS (confidence: low)
};

bool Owner_00845ae0::Init()
{
    m_pkHandler = new (1, "..\\FGrannyDecisionTreeMgr.cpp", 22, 21, 0) Handler_00845ae0(this);
    if (m_pkHandler)
    {
        Register_00845ae0(m_pkHandler);
        return true;
    }
    return false;
}
