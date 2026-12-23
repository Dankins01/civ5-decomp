// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a drawing manager: its tables, 16 passes of a scene, and 2048 empty entries.

// src: GUESS (confidence: low)
struct Slot_005a2130
{
    char m_ac00[0x24];
};
// src: GUESS (confidence: low)
struct Table_005a2130
{
    // src: GUESS (confidence: low) [0x005a2130]
    Table_005a2130();
    int m_ai00[8];
    Slot_005a2130 m_akSlots[32];
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low) [0x05df4898]
extern char g_acSecond_05df4898[];
// src: GUESS (confidence: low) [0x05df4918]
extern char g_acThird_05df4918[];
// src: GUESS (confidence: low)
struct Part_005047c0
{
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);
    int m_aiData[4];
};
// src: GUESS (confidence: low)
class Class_008e6c80
{
public:
    // src: GUESS (confidence: low) [0x0084caa0]
    Class_008e6c80();
    int m_ai00[5];
};
// src: GUESS (confidence: low)
struct IntValue_0081d740
{
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();
    int m_i00;
    int m_i04;
};

// src: GUESS (confidence: low) [0x007d30b0]
void __stdcall DoNothing_007d30b0(int, int, int);
// src: GUESS (confidence: low)
struct Head_005a3d30
{
    // src: GUESS (confidence: low)
    __forceinline Head_005a3d30() : m_i00(0), m_pfn04(&DoNothing_007d30b0), m_i08(0), m_i0c(0) {}

    int m_i00;  // +0x00, src: GUESS (confidence: low)
    void (__stdcall* m_pfn04)(int, int, int);  // +0x04, src: GUESS (confidence: low)
    int m_i08;  // +0x08, src: GUESS (confidence: low)
    int m_i0c;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pass_005a3d30
{
    // src: GUESS (confidence: low)
    __forceinline Pass_005a3d30() : m_fScale(1.0f),
        m_kPart((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918), m_fDepth(0.0f) {}

    char m_ac000[0x204];
    Head_005a3d30 m_k204;  // +0x204, src: GUESS (confidence: low)
    Class_008e6c80 m_k214;   // +0x214, src: GUESS (confidence: low)
    float m_fScale;          // +0x228, src: GUESS (confidence: low)
    Part_005047c0 m_kPart;   // +0x22c, src: GUESS (confidence: low)
    float m_fDepth;          // +0x23c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryBase_005a3d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline EntryBase_005a3d30() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run();

    int m_i04;               // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_005a3d30 : public EntryBase_005a3d30
{
public:
    // src: GUESS (confidence: low)
    __forceinline Entry_005a3d30() {}
    // src: GUESS (confidence: low)
    virtual void Run();

    char m_ac08[0x1c];
};
// src: GUESS (confidence: low)
class Manager_005a3d30
{
public:
    // src: GUESS (confidence: low) [0x005a3d30]
    Manager_005a3d30();

    Table_005a2130 m_kTable;
    char m_ac4a0[0xa0];
    Pass_005a3d30 m_akPasses[16];       // +0x540, src: GUESS (confidence: low)
    IntValue_0081d740 m_k2940;       // +0x2940, src: GUESS (confidence: low)
    Entry_005a3d30 m_akEntries[2048];  // +0x2948, src: GUESS (confidence: low)
};

Manager_005a3d30::Manager_005a3d30()
{
}
