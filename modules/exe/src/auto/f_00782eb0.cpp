// c5d-cflags: -/GL
// Copies a record: a name with room for 128 characters of its own, seven numbers and two flags.

// src: GUESS (confidence: low)
class Text_0045e910
{
public:
    static void* GetInitData();
    __forceinline Text_0045e910() { m_szText = static_cast<char*>(GetInitData()) + 0xc; }
    __forceinline Text_0045e910& operator=(const Text_0045e910& kOther)
    {
        Assign(reinterpret_cast<const int*>(kOther.m_szText)[-2], kOther.m_szText, 0);
        return *this;
    }
private:
    void Assign(int iLength, const char* szText, int iExtra);
    char* m_szText;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Text_00461890;
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strOwner);
private:
    int m_iSize;        // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedText_00782eb0 : public Text_0045e910
{
public:
    FixedText_00782eb0() : m_kBuffer(reinterpret_cast<Text_00461890&>(*this)) {}
    __forceinline FixedText_00782eb0& operator=(const FixedText_00782eb0& kOther)
    {
        Text_0045e910::operator=(kOther);
        return *this;
    }
    FixedBuffer_00461890 m_kBuffer;
};

// src: GUESS (confidence: low)
struct El_00783e80
{
    El_00783e80(const El_00783e80& kOther);

    FixedText_00782eb0 m_strName;  // src: GUESS (confidence: low)
    int m_i90, m_i94, m_i98, m_i9c, m_ia0, m_ia4, m_ia8;  // src: GUESS (confidence: low)
    bool m_bac, m_bad;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00782eb0]
El_00783e80::El_00783e80(const El_00783e80& kOther)
    : m_i90(kOther.m_i90), m_i94(kOther.m_i94), m_i98(kOther.m_i98), m_i9c(kOther.m_i9c), m_ia0(kOther.m_ia0),
      m_ia4(kOther.m_ia4), m_ia8(kOther.m_ia8), m_bac(kOther.m_bac), m_bad(kOther.m_bad)
{
    m_strName = kOther.m_strName;
}
