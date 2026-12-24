// c5d-cflags: -/EHsc
// Sizes a cell map to half the map's width and height and empties it.

// src: GUESS (confidence: low)
class Rules_00636490
{
public:
    int m_ai00[3];
    int m_iWidth;   // +0x0c, src: GUESS (confidence: low)
    int m_iHeight;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Rules_00636490* g_pkRules_00636490;
// src: GUESS (confidence: low)
struct Size_0062a390
{
    Size_0062a390(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00629db0;
// src: GUESS (confidence: low)
template <class T, class E, int A, int B, int C>
class FDataField
{
public:
    // src: GUESS (confidence: low) [0x0062a390]
    void Init(const Size_0062a390& kSize, const T& kDefault, unsigned int uiBlocks);
};
// src: GUESS (confidence: low) [0x0062a130]
void* AllocTrace_0062a130();
// src: GUESS (confidence: low)
class CellMap_00629fd0
{
public:
    // src: GUESS (confidence: low) [0x0062a530]
    void Init();
    // src: GUESS (confidence: low) [0x00629fd0]
    void FreeBlocks();
private:
    // src: GUESS (confidence: low)
    __forceinline void SetSize()
    {
        Size_0062a390 kSize(g_pkRules_00636490->m_iWidth >> 1, g_pkRules_00636490->m_iHeight >> 1);
        m_kField.Init(kSize, 0, (kSize.m_iX / 16) * (kSize.m_iY / 16) / 4);
    }
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_ac01[7];
    FDataField<char, Elem_00629db0, 16, 43, 270> m_kField;  // +0x08, src: GUESS (confidence: low)
};

void CellMap_00629fd0::Init()
{
    SetSize();
    FreeBlocks();
    m_bReady = true;
    AllocTrace_0062a130();
}
