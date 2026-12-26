// c5d-cflags: -/EHsc -/GL
// Gets the state machines' manager ready: makes and registers its handler, adds the maker of its own kind, and loads.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The first of this file's two copies of its name.
// src: EXE [0x009c9b3c]
extern const char g_szFile_009c9b3c[];

class Manager_00847350;

class Handler_00847350
{
public:
    Handler_00847350(Manager_00847350* pkManager) : m_pkManager(pkManager) {}
    virtual void Handle();

    Manager_00847350* m_pkManager;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004e1830]
void Register_00847350(Handler_00847350* pkHandler);

class __declspec(novtable) RefCounted_00847350
{
public:
    RefCounted_00847350() : m_iReferences(0) {}
    virtual ~RefCounted_00847350() {}

    void AddRef() { ++m_iReferences; }
    void Release()
    {
        if (--m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;  // src: GUESS (confidence: low)
};

class InterfaceB_0048c7e0
{
public:
    virtual void V00() = 0;
};

class Maker_00847350 : public RefCounted_00847350, public InterfaceB_0048c7e0
{
public:
    virtual ~Maker_00847350();
    virtual void V00();
};

template <class T> class Ref_00847350
{
public:
    Ref_00847350(T* p) : m_p(p)
    {
        if (m_p)
            m_p->AddRef();
    }
    ~Ref_00847350()
    {
        if (m_p)
            m_p->Release();
    }

    T* m_p;  // src: GUESS (confidence: low)
};

class Makers_00847350
{
public:
    // src: GUESS (confidence: low) [0x00480f90]
    void Add(const Ref_00847350<Maker_00847350>& kMaker);

    int m_ai00[4];
};

class Manager_00847350
{
public:
    virtual void Load();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00847350]
    bool Start(int iUnknown);

    int m_iFlags;  // src: GUESS (confidence: low)
    Makers_00847350 m_kMakers;  // src: GUESS (confidence: low)
    Handler_00847350* m_pkHandler;  // src: GUESS (confidence: low)
};

bool Manager_00847350::Start(int iUnknown)
{
    m_iFlags |= 1;
    m_pkHandler = new (1, g_szFile_009c9b3c, 42, 0x24, 0) Handler_00847350(this);
    Register_00847350(m_pkHandler);
    m_kMakers.Add(new (1, "..\\FStateMachineMgr.cpp", 46, 0x24, 0) Maker_00847350);
    Load();
    return true;
}
