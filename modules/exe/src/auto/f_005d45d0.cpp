// c5d-cflags: -/GL
// Takes a message that turns the third mark of an entry on or off.
// src: GUESS (confidence: low)
struct Value_005d3270
{
    __forceinline void SetThird(bool b) { m_bThird = b; }
    char m_ac00[0x18];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    unsigned char m_bMarked : 1;  // src: GUESS (confidence: low)
    unsigned char m_bSecond : 1;  // src: GUESS (confidence: low)
    unsigned char m_bThird : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    char m_ac000[0x21c];  // src: GUESS (confidence: low)
};
// The two parts of an entry's number.
// src: GUESS (confidence: low)
struct Key_005d42c0
{
    int m_iNumber;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// The two parts of an entry's number put together.
// src: GUESS (confidence: low)
__forceinline int MakeKey_005d42c0(Key_005d42c0 kKey)
{
    if (kKey.m_iNumber == -1)
        kKey.m_iNumber = 0xffffff;
    return (kKey.m_iKind << 24) | (kKey.m_iNumber & 0xffffff);
}
// src: GUESS (confidence: low)
struct Message_005d42c0
{
    int m_i00;  // src: GUESS (confidence: low)
    Key_005d42c0 m_kKey;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_bOn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d45d0]
    void OnThird(const Message_005d42c0* pMessage);
    __forceinline Value_005d3270& GetEntry(int iKey) { return m_kEntries[iKey]; }
private:
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    char m_acPlots[32768][0x188];  // src: GUESS (confidence: low)
    Map_005d3270 m_kEntries;  // src: GUESS (confidence: low)
};

void PlotTable_005d3890::OnThird(const Message_005d42c0* pMessage)
{
    GetEntry(MakeKey_005d42c0(pMessage->m_kKey)).SetThird(pMessage->m_bOn != 0);
}
