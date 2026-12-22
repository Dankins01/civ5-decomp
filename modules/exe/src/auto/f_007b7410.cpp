// c5d-cflags: -/EHsc -/GL
// Deleting destructor of a class that owns an object and a GDI handle.

// src: SDK [0x00939204]
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void* hObject);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Owned_007b7410
{
public:
    // src: GUESS (confidence: low)
    virtual ~Owned_007b7410();
};
// src: GUESS (confidence: low) [0x009ac720]
class Class_007b7410
{
public:
    // Defined below so that the class's own functions are compiled in this file.
    // src: GUESS (confidence: low)
    Class_007b7410();
    // src: GUESS (confidence: low)
    virtual __forceinline ~Class_007b7410()
    {
        m_0c = 0;
        m_10 = 0;
        if (m_pOwned)
        {
            delete m_pOwned;
            m_pOwned = 0;
        }
        if (m_hGdiObject)
        {
            DeleteObject(m_hGdiObject);
            m_hGdiObject = 0;
        }
    }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
    Owned_007b7410* m_pOwned;  // src: GUESS (confidence: low)
    void* m_hGdiObject;        // src: GUESS (confidence: low)
    int m_0c;                  // src: GUESS (confidence: low)
    int m_10;                  // src: GUESS (confidence: low)
};

Class_007b7410::Class_007b7410()
    : m_pOwned(0), m_hGdiObject(0), m_0c(0), m_10(0)
{
}
