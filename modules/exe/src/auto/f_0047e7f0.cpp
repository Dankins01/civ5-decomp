// c5d-cflags: -/EHsc -/GL +/GS-
// Tells whether every entry of a shuffled list was used: its bits are all set.
#include <string>

class Error_00464910
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    Error_00464910(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Error_00464910();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    __forceinline void _Raise() const
    {
        void (*pfnHandler)(const std::exception&) = std::_Raise_handler;
        if (pfnHandler)
            pfnHandler((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }

    int m_ai04[8];  // src: GUESS (confidence: low)
};
// The number of set bits in every value of four bits.
// src: GUESS (confidence: low) [0x00b492b4]
extern const char g_acBits_00b492b4[];
struct Bits_0047e7f0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int count() const
    {
        unsigned int uiBits = 0;
        for (unsigned int uiValue = m_uiBits; uiValue != 0; uiValue >>= 4)
            uiBits += g_acBits_00b492b4[uiValue & 0xf];
        return uiBits;
    }
    // src: GUESS (confidence: low)
    __forceinline bool test(unsigned int uiPlace) const
    {
        if (32 <= uiPlace)
            Raise();
        return ((&m_uiBits)[uiPlace / 32] & (1 << uiPlace % 32)) != 0;
    }
    // src: GUESS (confidence: low)
    static __forceinline void Raise()
    {
        std::string kMessage("invalid bitset<N> position");
        Error_00464910(kMessage)._Raise();
    }

    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
struct BitArray_0047e7f0
{
    int m_i00;
    Bits_0047e7f0* m_pkFirst;  // src: GUESS (confidence: low)
    Bits_0047e7f0* m_pkLast;  // src: GUESS (confidence: low)
    Bits_0047e7f0* m_pkEnd;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0047e7f0]
bool __stdcall AreAllSet_0047e7f0(const BitArray_0047e7f0* pkBits)
{
    bool bAll = true;
    for (unsigned int i = 0; bAll && i < pkBits->m_uiBits / 32; ++i)
        bAll = pkBits->m_pkFirst[i].count() == 32;
    for (unsigned int i = 0; bAll && i < pkBits->m_uiBits % 32; ++i)
        bAll = pkBits->m_pkLast[-1].test(i);
    return bAll;
}
