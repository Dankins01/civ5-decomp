// c5d-cflags: -/EHsc -/GL
// Lists as lines of text which of its flags an item of the interface has.
#include <new>

// One line: what it is and its value.
// src: GUESS (confidence: low)
struct __declspec(align(64)) Entry_0069dd00
{
    // src: GUESS (confidence: low) [0x0077cbb0]
    Entry_0069dd00(const char* szName, const char* szFormat, ...);
    char m_acName[0x20];
    char m_acText[0x60];
};
// src: GUESS (confidence: low)
class Entries_0069dd00
{
public:
    // src: GUESS (confidence: low) [0x00692f90]
    void GrowSize(unsigned int uiSize);
    // A new place at the end.
    // src: GUESS (confidence: low)
    __forceinline Entry_0069dd00* GetNew()
    {
        const unsigned int uiAt = m_uiSize;
        if (uiAt == m_uiMost)
            GrowSize(uiAt + 1);
        m_uiSize = uiAt + 1;
        return &m_pkData[uiAt];
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szName, const char* szText) { new (GetNew()) Entry_0069dd00(szName, szText); }
    Entry_0069dd00* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMost;
};

// Each of these texts is in the program several times.
// "True"
// src: GUESS (confidence: low) [0x009797d8]
extern const char g_szTrue_009797d8[];
// "True"
// src: GUESS (confidence: low) [0x009797ec]
extern const char g_szTrue_009797ec[];
// "True"
// src: GUESS (confidence: low) [0x009797fc]
extern const char g_szTrue_009797fc[];
// "True"
// src: GUESS (confidence: low) [0x00979810]
extern const char g_szTrue_00979810[];
// "True"
// src: GUESS (confidence: low) [0x00979828]
extern const char g_szTrue_00979828[];
// "True"
// src: GUESS (confidence: low) [0x0097983c]
extern const char g_szTrue_0097983c[];
// "True"
// src: GUESS (confidence: low) [0x0097984c]
extern const char g_szTrue_0097984c[];
// "True"
// src: GUESS (confidence: low) [0x0097985c]
extern const char g_szTrue_0097985c[];
// "True"
// src: GUESS (confidence: low) [0x00979870]
extern const char g_szTrue_00979870[];
// "True"
// src: GUESS (confidence: low) [0x00979884]
extern const char g_szTrue_00979884[];
// "True"
// src: GUESS (confidence: low) [0x00979894]
extern const char g_szTrue_00979894[];
// "True"
// src: GUESS (confidence: low) [0x009798b0]
extern const char g_szTrue_009798b0[];
// "True"
// src: GUESS (confidence: low) [0x009798cc]
extern const char g_szTrue_009798cc[];
// "True"
// src: GUESS (confidence: low) [0x009798e8]
extern const char g_szTrue_009798e8[];
// "True"
// src: GUESS (confidence: low) [0x009798fc]
extern const char g_szTrue_009798fc[];
// "Hidden"
// src: GUESS (confidence: low) [0x009797f4]
extern const char g_szHidden_009797f4[];
// "Disabled"
// src: GUESS (confidence: low) [0x009798f0]
extern const char g_szDisabled_009798f0[];

// src: GUESS (confidence: low)
enum Flags_0069dd00
{
    kFlagInitialized_0069dd00 = 0x1,
    kFlagHidden_0069dd00 = 0x2,
    kFlagModalPass_0069dd00 = 0x4,
    kFlagParentDelete_0069dd00 = 0x8,
    kFlagHCenter_0069dd00 = 0x10,
    kFlagHRight_0069dd00 = 0x20,
    kFlagHOuter_0069dd00 = 0x40,
    kFlagVCenter_0069dd00 = 0x80,
    kFlagVBottom_0069dd00 = 0x100,
    kFlagVOuter_0069dd00 = 0x200,
    kFlagConsumeButtons_0069dd00 = 0x400,
    kFlagConsumeOver_0069dd00 = 0x800,
    kFlagConsumeWheel_0069dd00 = 0x1000,
    kFlagClipHidden_0069dd00 = 0x2000,
    kFlagDisabled_0069dd00 = 0x20000,
    kFlagConsumeAll_0069dd00 = 0x1c00
};
// src: GUESS (confidence: low)
struct State_0069dd00
{
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
class Item_0069dd00
{
public:
    // src: GUESS (confidence: low) [0x000069dd00]
    void ListFlags(Entries_0069dd00& kEntries);

    int m_ai00[4];
    State_0069dd00* m_pkState;        // +0x10
};

void Item_0069dd00::ListFlags(Entries_0069dd00& kEntries)
{
    if (m_pkState->m_uiFlags & kFlagInitialized_0069dd00)
        kEntries.Add("Initialized", g_szTrue_009797d8);
    if (m_pkState->m_uiFlags & kFlagHidden_0069dd00)
        kEntries.Add(g_szHidden_009797f4, g_szTrue_009797ec);
    if (m_pkState->m_uiFlags & kFlagModalPass_0069dd00)
        kEntries.Add("ModalPass", g_szTrue_009797fc);
    if (m_pkState->m_uiFlags & kFlagParentDelete_0069dd00)
        kEntries.Add("ParentDelete", g_szTrue_00979810);
    if (m_pkState->m_uiFlags & kFlagHCenter_0069dd00)
        kEntries.Add("H Center", g_szTrue_00979828);
    if (m_pkState->m_uiFlags & kFlagHRight_0069dd00)
        kEntries.Add("H Right", g_szTrue_0097983c);
    if (m_pkState->m_uiFlags & kFlagHOuter_0069dd00)
        kEntries.Add("H Outer", g_szTrue_0097984c);
    if (m_pkState->m_uiFlags & kFlagVCenter_0069dd00)
        kEntries.Add("V Center", g_szTrue_0097985c);
    if (m_pkState->m_uiFlags & kFlagVBottom_0069dd00)
        kEntries.Add("V Bottom", g_szTrue_00979870);
    if (m_pkState->m_uiFlags & kFlagVOuter_0069dd00)
        kEntries.Add("V Outer", g_szTrue_00979884);
    if (m_pkState->m_uiFlags & kFlagConsumeAll_0069dd00)
        kEntries.Add("Consume All Mouse", g_szTrue_00979894);
    if (m_pkState->m_uiFlags & kFlagConsumeOver_0069dd00)
        kEntries.Add("Consume Mouse Over", g_szTrue_009798b0);
    if (m_pkState->m_uiFlags & kFlagConsumeWheel_0069dd00)
        kEntries.Add("Consume Mouse Wheel", g_szTrue_009798cc);
    if (m_pkState->m_uiFlags & kFlagDisabled_0069dd00)
        kEntries.Add(g_szDisabled_009798f0, g_szTrue_009798e8);
    if (m_pkState->m_uiFlags & kFlagClipHidden_0069dd00)
        kEntries.Add("Clip Hidden", g_szTrue_009798fc);
}
