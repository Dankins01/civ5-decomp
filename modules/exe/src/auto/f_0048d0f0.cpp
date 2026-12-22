// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0048d0f0(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);

// src: GUESS (confidence: low)
class IA_0048d0f0 {
public:
    virtual ~IA_0048d0f0() {}
};
// src: GUESS (confidence: low)
class IB_0048d0f0 {
public:
    virtual ~IB_0048d0f0() {}
};
// src: GUESS (confidence: low)
class IC_0048d0f0 {
public:
    virtual ~IC_0048d0f0() {}
};
// src: GUESS (confidence: low)
class ID_0048d0f0 {
public:
    virtual ~ID_0048d0f0() {}
};
// src: GUESS (confidence: low)
struct Buffer_0048d0f0 {
    ~Buffer_0048d0f0()
    {
        void* pBlock = m_pItems;
        if (!TryFreeSmallObject_0048d0f0(pBlock))
            free(pBlock);
    }
    void* m_pItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_0048d0f0 : public IA_0048d0f0, public IB_0048d0f0, public IC_0048d0f0 {
public:
    virtual ~Middle_0048d0f0() {}
private:
    int m_ai0C[2];  // src: GUESS (confidence: low)
    Buffer_0048d0f0 m_kBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048d0f0 : public Middle_0048d0f0, public ID_0048d0f0 {
public:
    // src: GUESS (confidence: low) [0x0048d0f0]
    virtual ~Object_0048d0f0();
};

Object_0048d0f0::~Object_0048d0f0()
{
}
