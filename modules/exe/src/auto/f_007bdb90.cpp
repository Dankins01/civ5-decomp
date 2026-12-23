// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a control that owns a GDI object and a text.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
#include <windows.h>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The base's destructor body is its own function, which also puts the base's virtual table back, so
// the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Unk_00a7f9c0() { Destroy(); }
    // src: GUESS (confidence: low) [0x007ba790]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_ai04[14];
};

// src: GUESS (confidence: low)
class Object_007bdb90 : public Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low) [0x007bdb90]
    virtual ~Object_007bdb90();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    std::string m_sText;
    // src: GUESS (confidence: low)
    HGDIOBJ m_hObject;
};

Object_007bdb90::~Object_007bdb90()
{
    if (m_hObject)
    {
        DeleteObject(m_hObject);
        m_hObject = 0;
    }
}
