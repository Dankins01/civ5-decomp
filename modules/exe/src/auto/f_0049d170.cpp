// c5d-cflags: -/EHsc -/GL
// Tells everyone that the plain game's content on the common platform is in use, unless some content was chosen
// already.
#include <list>

// src: EXE [0x0093b9b8]
extern const char g_szBasegame_0093b9b8[];
// src: EXE [0x0093b9c4]
extern const char g_szSet_0093b9c4[];
// src: EXE [0x0093b9e0]
extern const char g_szPlatform_0093b9e0[];
// src: EXE [0x0093b9dc]
extern const char g_szPc_0093b9dc[];
// src: EXE [0x0093b9dc]
extern const char g_szPc_0093b9dc[];
// src: GUESS (confidence: low) [0x00627aa0]
int CountFlagged_00627aa0();
// src: GUESS (confidence: low) [0x00629140]
bool Broadcast_00629140(int iMessage, int iParameter);
// src: GUESS (confidence: low) [0x006274e0]
void SetPlatform_006274e0(const char* szPlatform);
// src: GUESS (confidence: low) [0x00629290]
void Finish_00629290(int iMessage);
// src: GUESS (confidence: low)
class StringPair_00493fd0
{
public:
    // src: GUESS (confidence: low) [0x00493fd0]
    ~StringPair_00493fd0();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0049aaa0
{
    StringPair_00493fd0 m_kMember;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PairList_00623c10
{
public:
    // src: GUESS (confidence: low) [0x00623c10]
    void Set(const char* szKey, const char* szValue);
    std::list<Elem_0049aaa0> m_kPairs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0049d170]
void SetPlainGame_0049d170()
{
    if (CountFlagged_00627aa0() == 0)
    {
        PairList_00623c10 kPairs;
        kPairs.Set(g_szSet_0093b9c4, g_szBasegame_0093b9b8);
        kPairs.Set("platform", "Common");
        Broadcast_00629140((int)&kPairs, -1);
        SetPlatform_006274e0(g_szPc_0093b9dc);
        kPairs.Set(g_szPlatform_0093b9e0, g_szPc_0093b9dc);
        Broadcast_00629140((int)&kPairs, -1);
    }
    Finish_00629290(-1);
}
