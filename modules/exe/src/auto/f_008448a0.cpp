// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets something of one resource of a kind, or of all of them when no file is named.
class FCriticalSection
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();
};
class Resource_004e53a0;
struct Node_008448a0
{
    int m_ai00[4];
    Resource_004e53a0* m_pkResource;  // src: GUESS (confidence: low)
};
struct Iterator_008448a0
{
    // src: GUESS (confidence: low)
    Iterator_008448a0() {}
    // src: GUESS (confidence: low)
    Iterator_008448a0(Node_008448a0* pkNode) : m_pkNode(pkNode) {}

    Node_008448a0* m_pkNode;  // src: GUESS (confidence: low)
};
struct Map_008448a0
{
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_008448a0 Find(const int& iName);

    int m_i00;
    Node_008448a0** m_ppkHead;  // src: GUESS (confidence: low)
};
class Paths_00844220
{
public:
    // src: GUESS (confidence: low) [0x00844220]
    int Find(const char* szPath);
};
class ResourceMap_00844810;
class Channels_00844a50;
class Manager_004e53a0
{
    friend class Channels_00844a50;

private:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iKind);
};

class Channels_00844a50
{
private:
    // src: GUESS (confidence: low) [0x008448a0]
    bool Set(int iChannel, int iFile, int iKey, float fValue);
    // src: GUESS (confidence: low) [0x00843e90]
    bool SetOne(Resource_004e53a0* pkResource, Map_008448a0* pkMap, Iterator_008448a0& it, int iKey, float fValue);

    char m_ac00[0x58];
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};

bool Channels_00844a50::Set(int iChannel, int iFile, int iKey, float fValue)
{
    m_kLock.Enter();
    Map_008448a0* pkMap = (Map_008448a0*)((Manager_004e53a0*)this)->GetMap(iChannel);
    if (pkMap)
    {
        if (iFile)
        {
            const int iName = ((Paths_00844220*)this)->Find((const char*)iFile);
            if (iName)
            {
                Iterator_008448a0 it = pkMap->Find(iName);
                if (it.m_pkNode != (Node_008448a0*)pkMap->m_ppkHead)
                {
                    const bool bSet = SetOne(it.m_pkNode->m_pkResource, pkMap, it, iKey, fValue);
                    m_kLock.Leave();
                    return bSet;
                }
            }
            m_kLock.Leave();
            return false;
        }
        else
        {
        Iterator_008448a0 it(*pkMap->m_ppkHead);
        while (it.m_pkNode != (Node_008448a0*)pkMap->m_ppkHead)
            SetOne(it.m_pkNode->m_pkResource, pkMap, it, iKey, fValue);
        m_kLock.Leave();
        return true;
        }
    }
    m_kLock.Leave();
    return false;
}
