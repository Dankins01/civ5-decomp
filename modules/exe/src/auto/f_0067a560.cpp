// c5d-cflags: -/EHsc -/GL
// Constructor of the control that shows a whole screen: empty lists, documents, script values and texts.

// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22b20();
    char m_ac04[0x80];
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject();
    int m_ai00[2];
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
class Attribute_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_00585790();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
struct FStringInitData;
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: SDK
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData() + 0x0c); }
    // src: GUESS (confidence: low) [0x004605d0]
    static FStringInitData* GetInitData();
    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class SlotRecord_007950f0
{
public:
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_007950f0();
    char m_ac000[0x22c];
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Layers_00627490
{
public:
    // src: GUESS (confidence: low) [0x00627490]
    Layers_00627490();
    char m_ac00[0x40];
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
// An empty text; the game has more than one of these.
// src: EXE [0x0096f772]
extern const char g_szEmpty_0096f772[];
// src: GUESS (confidence: low)
class PoolObject_00b21980 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    PoolObject_00b21980();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b21980();
private:
    XmlDocument_00479720 m_kDocument;  // +0x84, src: GUESS (confidence: low)
    LuaObject m_kLua90;                // src: GUESS (confidence: low)
    LuaObject m_kLua98;                // src: GUESS (confidence: low)
    Numbers_00687450 m_kNumbers;       // +0xa0, src: GUESS (confidence: low)
    Attribute_00585790 m_kNode;        // +0xac, src: GUESS (confidence: low)
    FStringW m_strWide0b4;             // src: GUESS (confidence: low)
    SlotRecord_007950f0 m_kRecord0b8;  // src: GUESS (confidence: low)
    SlotRecord_007950f0 m_kRecord2e4;  // src: GUESS (confidence: low)
    FStringW m_strWide510;             // src: GUESS (confidence: low)
    FStringW m_strWide514;             // src: GUESS (confidence: low)
    int m_i518;                        // src: GUESS (confidence: low)
    LuaObject m_kLua51c;               // src: GUESS (confidence: low)
    LuaObject m_kLua524;               // src: GUESS (confidence: low)
    LuaObject m_kLua52c;               // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;     // +0x534, src: GUESS (confidence: low)
    int m_i538;                        // src: GUESS (confidence: low)
    Layers_00627490 m_kLayers;         // +0x53c, src: GUESS (confidence: low)
    Names_00687450 m_kNames57c;        // src: GUESS (confidence: low)
    Names_00687450 m_kNames588;        // src: GUESS (confidence: low)
};

PoolObject_00b21980::PoolObject_00b21980() : m_i518(0), m_i538(0)
{
    m_strName.Assign(0, g_szEmpty_0096f772, 0);
}
