// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0048eb30(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl _aligned_free(void* pBlock);

inline void FreeBlock_0048eb30(void* pBlock)
{
    if (!TryFreeSmallObject_0048eb30(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
class Base_0048eb30 {
public:
    virtual ~Base_0048eb30() {}
};
// src: GUESS (confidence: low)
struct Array_0048eb30 {
    ~Array_0048eb30()
    {
        if (m_pItems)
            FreeBlock_0048eb30(m_pItems);
        m_pItems = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    void* m_pItems;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048eb30 : public Base_0048eb30 {
public:
    // src: GUESS (confidence: low) [0x0048eb30]
    virtual ~Object_0048eb30();
private:
    // src: GUESS (confidence: low) [0x0048f020]
    void Close();
    int m_ai4[7];  // src: GUESS (confidence: low)
    Array_0048eb30 m_kArray;  // src: GUESS (confidence: low)
};

Object_0048eb30::~Object_0048eb30()
{
    Close();
}
