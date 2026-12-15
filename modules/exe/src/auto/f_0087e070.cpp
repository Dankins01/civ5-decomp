// c5d-cflags: -/EHsc
// A view's destructor: notifies the manager's handler, resets the frame and drops the target.

// src: GUESS (confidence: low)
struct Vector3_0087e070
{
    void Set(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
class RefObject_0087e070
{
public:
    virtual ~RefObject_0087e070();

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefCount;                // +0x4
};

// src: GUESS (confidence: low)
template <class T> class RefPtr_0087e070
{
public:
    ~RefPtr_0087e070()
    {
        if (m_p != 0)
            m_p->DecRef();
    }

    RefPtr_0087e070& operator=(T* p)
    {
        if (m_p != p)
        {
            if (m_p != 0)
                m_p->DecRef();
            m_p = p;
        }
        return *this;
    }

    T* m_p;
};

// src: GUESS (confidence: low)
class Handler_0087e070
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    // src: GUESS (confidence: low)
    virtual void OnViewDestroyed();     // +0x40
};

// src: GUESS (confidence: low)
struct Manager_0087e070
{
    char m_pad0[0x9c];
    // src: GUESS (confidence: low)
    Handler_0087e070* m_pHandler;   // +0x9c
};

// Declared with f_0087ddf0.cpp's type so this global keeps one symbol name; read through
// this file's own layout below.
struct Manager_0087ddf0;
// src: GUESS (confidence: low) [0x0606baf0]
extern Manager_0087ddf0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class View_0087e070
{
public:
    // src: GUESS (confidence: low) [0x0087e070]
    ~View_0087e070();

    // src: GUESS (confidence: low)
    Vector3_0087e070 m_kPosition;   // +0x0
    // src: GUESS (confidence: low)
    Vector3_0087e070 m_kUp;         // +0xc
    // src: GUESS (confidence: low)
    Vector3_0087e070 m_kDirection;  // +0x18
    // src: GUESS (confidence: low)
    RefPtr_0087e070<RefObject_0087e070> m_spTarget;     // +0x24
};

View_0087e070::~View_0087e070()
{
    reinterpret_cast<Manager_0087e070*>(g_manager_0606baf0)->m_pHandler->OnViewDestroyed();
    m_kPosition.Set(0.0f, 0.0f, 0.0f);
    m_kUp.Set(0.0f, 1.0f, 0.0f);
    m_kDirection.Set(0.0f, 0.0f, 1.0f);
    m_spTarget = 0;
}
