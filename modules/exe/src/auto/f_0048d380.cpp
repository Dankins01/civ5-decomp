// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0048d380(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);

// src: GUESS (confidence: low)
class IA_0048d380 {
public: virtual ~IA_0048d380() {} };
// src: GUESS (confidence: low)
class IB_0048d380 {
public: virtual ~IB_0048d380() {} };
// src: GUESS (confidence: low)
class IC_0048d380 {
public: virtual ~IC_0048d380() {} };
// src: GUESS (confidence: low)
struct Buffer_0048d380 {
    ~Buffer_0048d380()
    {
        void* pBlock = m_pItems;
        if (!TryFreeSmallObject_0048d380(pBlock))
            free(pBlock);
    }
    void* m_pItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0048d380 : public IA_0048d380, public IB_0048d380, public IC_0048d380 {
public:
    // src: GUESS (confidence: low) [0x0048d380]
    virtual ~Object_0048d380();
private:
    int m_ai0C[2];  // src: GUESS (confidence: low)
    Buffer_0048d380 m_kBuffer;  // src: GUESS (confidence: low)
};

Object_0048d380::~Object_0048d380()
{
}
