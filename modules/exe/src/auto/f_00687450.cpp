// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the window of the game's interface: everything starts out empty, all pointers look like the window's own one, and
// languages that are typed with an input method get marked.
#include <new>
#include <string.h>

// src: SDK [0x009399c4]
extern "C" __declspec(dllimport) unsigned long __stdcall GetClassLongA(void* hWindow, int iIndex);
// src: SDK [0x0093991c]
extern "C" __declspec(dllimport) unsigned int __stdcall GetKeyboardLayout(unsigned int uiThread);
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];
// src: SDK
namespace Database
{
    // src: SDK
    class Results
    {
    public:
        // src: SDK
        __declspec(dllimport) Results(const char* szColumns = 0);
        // src: SDK
        __declspec(dllimport) virtual ~Results();
        // src: SDK
        __declspec(dllimport) bool Step();
        // src: SDK
        __declspec(dllimport) bool Bind(int idx, const char* szValue, bool bMakeCopy = true);
        // src: SDK
        __declspec(dllimport) int GetInt(int iColumn);
        // src: SDK
        __declspec(dllimport) const char* GetText(int iColumn);
        int m_data[0xf];
    };
    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szStatement, int nByte = -1) const;
        int m_i00;
    };
}

// src: GUESS (confidence: low)
class Base_00687450
{
public:
    // src: GUESS (confidence: low) [0x0077e5e0]
    Base_00687450();
    // src: GUESS (confidence: low)
    virtual void v00();
    int m_ai04[3];
};
// src: GUESS (confidence: low)
class Listener_00687450
{
public:
    // src: GUESS (confidence: low) [0x004d8950]
    Listener_00687450();
    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
class NetObject_00687450
{
public:
    // src: GUESS (confidence: low) [0x0067c7f0]
    NetObject_00687450();
    char m_ac00[0x5c0];
};
// src: GUESS (confidence: low)
class Slot_00687450
{
public:
    // src: GUESS (confidence: low) [0x007950f0]
    Slot_00687450();
    char m_ac00[0x230];
};
// src: GUESS (confidence: low)
class Document_00687450
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    Document_00687450();
    char m_ac00[0xc];
};
// src: GUESS (confidence: low)
class Node_00687450
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Node_00687450();
    char m_ac00[0x8];
};
// src: GUESS (confidence: low)
class Reader_00687450
{
public:
    // src: GUESS (confidence: low) [0x00684280]
    Reader_00687450();
    char m_ac00[0x20];
};
// src: GUESS (confidence: low)
class Pooled_00687450
{
public:
    // src: GUESS (confidence: low)
    __forceinline Pooled_00687450() {}
    // src: GUESS (confidence: low)
    virtual void v00();
    char m_ac04[0x134];
};
// src: GUESS (confidence: low)
struct Color_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Color_00687450(float f00, float f04, float f08) : m_f00(f00), m_f04(f04), m_f08(f08) {}
    float m_f00;
    float m_f04;
    float m_f08;
};
// src: GUESS (confidence: low)
struct Point_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Point_00687450(float f00, float f04) : m_f00(f00), m_f04(f04) {}
    float m_f00;
    float m_f04;
};
// src: GUESS (confidence: low)
struct Range_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Range_00687450()
    {
        m_iLast = 0;
        m_iFirst = 0;
    }
    int m_iFirst;
    int m_iLast;
};
// src: GUESS (confidence: low)
struct Entry_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Entry_00687450() : m_i00(0), m_i04(0), m_i08(0), m_i0c(0), m_i14(0), m_i18(0), m_f20(1.0f), m_b224(false), m_i228(0) {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    float m_f20;
    char m_ac24[0x200];
    bool m_b224;
    int m_i228;
};
// src: GUESS (confidence: low)
struct Found_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Found_00687450()
    {
        m_iFirst = 0;
        m_iLast = 0;
        m_iCount = 0;
    }
    int m_iCount;
    int m_iFirst;
    int m_iLast;
};
// src: GUESS (confidence: low)
struct Search_00687450
{
    // src: GUESS (confidence: low)
    __forceinline Search_00687450() : m_iLimit(0x0fffffff), m_i04(0), m_i14(0), m_i18(0x0fffffff), m_i1c(0x0fffffff) {}
    int m_iLimit;
    int m_i04;
    Found_00687450 m_kFound;
    int m_i14;
    int m_i18;
    int m_i1c;
};
// src: GUESS (confidence: low)
class Names_00687450
{
public:
    // src: GUESS (confidence: low)
    __forceinline Names_00687450() { Init(); }
    // src: GUESS (confidence: low) [0x00627870]
    void Init();
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Numbers_00687450
{
public:
    // src: GUESS (confidence: low)
    __forceinline Numbers_00687450() { Init(); }
    // src: GUESS (confidence: low) [0x006769e0]
    void Init();
    int m_ai00[3];
};
// src: GUESS (confidence: low)
template <int iNodeSize>
class List_00687450
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pNext;
        Node* m_pPrevious;
    };
    // src: GUESS (confidence: low)
    __forceinline List_00687450() : m_pHead(MakeHead()), m_iSize(0) {}
    // src: GUESS (confidence: low)
    __forceinline static Node* MakeHead()
    {
        Node* pNode = (Node*)FireMallocAligned(iNodeSize, 4, g_szFile_00a16e20, 0x19b, 0x13, 0);
        new (&pNode->m_pNext) Node*(pNode);
        new (&pNode->m_pPrevious) Node*(pNode);
        return pNode;
    }
    int m_iAllocator;
    Node* m_pHead;
    int m_iSize;
};
// src: GUESS (confidence: low)
struct State_00687450
{
    // src: GUESS (confidence: low)
    __forceinline State_00687450() : m_i6cc(0), m_i6d0(0), m_f6d8(0.15f), m_i6dc(0), m_i6e0(0), m_b6e4(false), m_i6e8(0), m_i6ec(0), m_i6f0(0), m_i6f4(0), m_i6f8(0), m_i700(0), m_i704(0)
    {
        m_s6d4 = 0;
    }
    int m_i6cc; // +0x6cc
    int m_i6d0; // +0x6d0
    short m_s6d4; // +0x6d4
    char m_ac6d6[0x2];
    float m_f6d8; // +0x6d8
    int m_i6dc; // +0x6dc
    int m_i6e0; // +0x6e0
    bool m_b6e4; // +0x6e4
    char m_ac6e5[0x3];
    int m_i6e8; // +0x6e8
    int m_i6ec; // +0x6ec
    int m_i6f0; // +0x6f0
    int m_i6f4; // +0x6f4
    int m_i6f8; // +0x6f8
    char m_ac6fc[0x4];
    int m_i700; // +0x700
    int m_i704; // +0x704
};
// src: GUESS (confidence: low)
class Engine_00687450
{
public:
    char m_ac00[0xa4];
    void* m_hWindow; // +0xa4
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00687450* g_pEngine_00687450;
// src: GUESS (confidence: low)
class Interface_00687450 : public Base_00687450
{
public:
    // src: GUESS (confidence: low) [0x00687450]
    Interface_00687450();
    // src: GUESS (confidence: low)
    virtual void v00();
    Listener_00687450 m_kListener; // +0x10
    int m_i20;
    int m_i24;
    NetObject_00687450 m_kNet; // +0x28
    int m_i5e8; // +0x5e8
    int m_i5ec; // +0x5ec
    int m_i5f0; // +0x5f0
    char m_ac5f4[0x40];
    Color_00687450 m_k634; // +0x634
    float m_f640; // +0x640
    Range_00687450 m_k644; // +0x644
    char m_ac64c[0x4];
    int m_i650; // +0x650
    float m_f654; // +0x654
    float m_f658; // +0x658
    char m_ac65c[0x8];
    float m_f664; // +0x664
    float m_f668; // +0x668
    float m_f66c; // +0x66c
    float m_f670; // +0x670
    float m_f674; // +0x674
    float m_f678; // +0x678
    int m_ai67c[16]; // +0x67c
    char m_ac6bc[0x4];
    float m_f6c0; // +0x6c0
    float m_f6c4; // +0x6c4
    float m_f6c8; // +0x6c8
    State_00687450 m_k6cc;
    Point_00687450 m_k708; // +0x708
    Point_00687450 m_k710; // +0x710
    Slot_00687450 m_k718; // +0x718
    Pooled_00687450 m_k948; // +0x948
    void* m_apCursors[64]; // +0xa80
    Entry_00687450 m_akEntries[64]; // +0xb80
    int m_i9680; // +0x9680
    int m_i9684; // +0x9684
    bool m_b9688; // +0x9688
    bool m_b9689; // +0x9689
    char m_ac968a[0x2];
    Search_00687450 m_k968c; // +0x968c
    Search_00687450 m_k96ac; // +0x96ac
    Names_00687450 m_k96cc; // +0x96cc
    Numbers_00687450 m_k96d8; // +0x96d8
    Names_00687450 m_k96e4; // +0x96e4
    List_00687450<16> m_k96f0; // +0x96f0
    List_00687450<12> m_k96fc; // +0x96fc
    List_00687450<12> m_k9708; // +0x9708
    List_00687450<16> m_k9714; // +0x9714
    List_00687450<12> m_k9720; // +0x9720
    Database::Results m_k972c; // +0x972c
    Database::Results m_k976c; // +0x976c
    float m_f97ac; // +0x97ac
    int m_i97b0; // +0x97b0
    int m_i97b4; // +0x97b4
    int m_i97b8; // +0x97b8
    int m_i97bc; // +0x97bc
    int m_i97c0; // +0x97c0
    int m_i97c4; // +0x97c4
    int m_i97c8; // +0x97c8
    bool m_b97cc; // +0x97cc
    char m_ac97cd[0x3];
    Document_00687450 m_k97d0; // +0x97d0
    Node_00687450 m_k97dc; // +0x97dc
    Reader_00687450 m_k97e4; // +0x97e4
    int m_i9804; // +0x9804
    bool m_b9808; // +0x9808
    bool m_b9809; // +0x9809
    bool m_b980a; // +0x980a
    bool m_b980b; // +0x980b
};

Interface_00687450::Interface_00687450() : m_i20(0), m_i24(0), m_i5e8(0), m_i5ec(0), m_i5f0(0), m_k634(0.2f, 0.2f, 0.2f), m_f640(1.0f), m_i650(0), m_f654(0.0f), m_f658(0.0f), m_f664(0.0f), m_f668(0.0f), m_f66c(0.0f), m_f670(0.0f), m_f674(0.0f), m_f678(0.0f), m_f6c0(0.0f), m_f6c4(0.0f), m_f6c8(0.0f), m_k708(0.0f, 0.0f), m_k710(0.0f, 0.0f), m_i9680(0), m_i9684(0), m_b9688(false), m_b9689(false), m_f97ac(0.0f), m_i97b0(0), m_i97b4(0), m_i97b8(0), m_i97bc(0), m_i97c0(0), m_i97c4(0), m_i97c8(0), m_b97cc(false), m_i9804(0), m_b9808(false), m_b9809(false), m_b980a(false), m_b980b(false)
{
    for (int iKey = 0; iKey < 16; iKey++)
        m_ai67c[iKey] = 0;
    void* hWindow = g_pEngine_00687450->m_hWindow;
    void* hCursor = (void*)GetClassLongA(hWindow, -12);
    for (int i = 0; i < 64; i++)
        m_apCursors[i] = hCursor;
    switch ((unsigned short)GetKeyboardLayout(0))
    {
    case 0x404:
    case 0x411:
    case 0x412:
    case 0x804:
        m_b9809 = true;
        break;
    default:
        m_b9809 = false;
        break;
    }
}
