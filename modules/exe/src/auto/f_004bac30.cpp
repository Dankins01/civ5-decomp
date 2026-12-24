// c5d-cflags: -/EHsc -/GL
// Prepares the leader screen: takes over the list of leaders to show, the folder to write to and the options.
#include <vector>

// src: GUESS (confidence: low)
struct Name_004bac30
{
    int m_i00;
};
// src: GUESS (confidence: low)
class Names_004bac30
{
public:
    // src: LIB [0x004baa40]
    Names_004bac30& operator=(const Names_004bac30& kOther);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    int m_i00;
    Name_004bac30* m_pFirst;  // +0x04, src: GUESS (confidence: low)
    Name_004bac30* m_pLast;   // +0x08, src: GUESS (confidence: low)
    Name_004bac30* m_pEnd;    // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004bac30
{
public:
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004bac30& operator=(const Path_004bac30& kOther);
    char m_ac00[0x218];
};
// src: GUESS (confidence: low)
class Base_004bac30
{
public:
    virtual void Unk00();
    char m_ac04[0xc];
};
// src: GUESS (confidence: low)
class Listener_004bac30
{
public:
    virtual void Unk00();
};
// src: GUESS (confidence: low)
class Leaders_004bac30
{
public:
    // src: GUESS (confidence: low) [0x0058a1c0]
    void Push(Listener_004bac30* pListener);
    // src: GUESS (confidence: low) [0x0085b020]
    void Reset_0085b020();
    int m_i00;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004bac30 g_kLeaders_004bac30;
// src: GUESS (confidence: low)
struct Renderer_004bac30
{
    char m_ac00[0x33f7c];
    bool m_b33f7c;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004bac30* g_pRenderer_004bac30;
// src: GUESS (confidence: low) [0x00c2dcb4]
extern int g_iMode_00c2dcb4;

// src: GUESS (confidence: low)
class Screen_004bac30 : public Base_004bac30, public Listener_004bac30
{
public:
    // src: GUESS (confidence: low) [0x004bac30]
    void Init(const Names_004bac30& kNames, const Path_004bac30& kFolder, int iMonths, bool b33f7c, bool b1a9,
              bool b1aa,
              bool b1ab, bool b1a8);

    char m_ac14[0x194];
    bool m_b1a8;
    bool m_b1a9;
    bool m_b1aa;
    bool m_b1ab;
    bool m_b1ac;
    char m_ac1ad[3];
    Names_004bac30 m_kNames;   // +0x1b0, src: GUESS (confidence: low)
    Path_004bac30 m_kFolder;   // +0x1c0, src: GUESS (confidence: low)
    char m_ac3d8[4];
    int m_iNames;              // +0x3dc, src: GUESS (confidence: low)
    int m_i3e0;
};

void Screen_004bac30::Init(const Names_004bac30& kNames, const Path_004bac30& kFolder, int iMonths, bool b33f7c,
                           bool b1a9,
                           bool b1aa, bool b1ab, bool b1a8)
{
    g_kLeaders_004bac30.Push(this);
    g_kLeaders_004bac30.Reset_0085b020();
    g_iMode_00c2dcb4 = 1;
    g_pRenderer_004bac30->m_b33f7c = b33f7c;
    m_b1a9 = b1a9;
    m_kNames = kNames;
    m_iNames = kNames.size();
    m_i3e0 = iMonths * 31;
    m_kFolder = kFolder;
    m_b1aa = b1aa;
    m_b1ab = b1ab;
    m_b1a8 = b1a8;
    m_b1ac = false;
}
