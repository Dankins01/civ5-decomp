// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an interface element that owns a texture.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Texture_006871e0;

class UIManager // src: EXE
{
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void ReleaseTexture_006871e0(Texture_006871e0* pTexture);
};

// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager* g_pUIManager_006a5880;

// The base's destructor body is its own function (0x0069f5a0), which also puts the base's virtual
// table back, so the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Base_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0069f5a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();

    // src: GUESS (confidence: low)
    char m_pad04[0x274];
};

// src: GUESS (confidence: low)
class Object_006a5880 : public Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x006a5880]
    virtual ~Object_006a5880();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Texture_006871e0* m_pTexture;
};

Object_006a5880::~Object_006a5880()
{
    if (m_pTexture)
        g_pUIManager_006a5880->ReleaseTexture_006871e0(m_pTexture);
}
