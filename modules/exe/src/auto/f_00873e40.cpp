// c5d-cflags: -/EHsc -/GL
// Adds an empty entry to the end of the list and returns it.
#include <vector>

// src: GUESS (confidence: low)
struct El_00873cc0
{
    // src: GUESS (confidence: low) [0x00871260]
    El_00873cc0(const El_00873cc0& kOther);
    char m_ac00[0x60];  // src: GUESS (confidence: low)
};
// Built in f_00873cc0.cpp.
// src: GUESS (confidence: low) [0x00873cc0]
template <> void std::vector<El_00873cc0>::push_back(const El_00873cc0&);

// src: GUESS (confidence: low)
struct List_00873e40
{
    // src: GUESS (confidence: low)
    List_00873e40() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    void* m_p00;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};
// What an entry of the list holds.
// src: GUESS (confidence: low)
class Owner_008721b0
{
public:
    // src: GUESS (confidence: low)
    Owner_008721b0(int iIndex)
        : m_iIndex(iIndex), m_i08(0), m_i0c(0), m_i10(0), m_i14(0), m_i18(0), m_i1c(0), m_i20(0), m_i24(0), m_i28(0), m_b5c(false)
    {
    }
    // src: GUESS (confidence: low) [0x008721b0]
    ~Owner_008721b0();

    // src: GUESS (confidence: low)
    int m_iIndex;
    int m_i04;
    int m_i08, m_i0c, m_i10, m_i14, m_i18, m_i1c, m_i20, m_i24, m_i28;
    List_00873e40 m_k2c;
    List_00873e40 m_k3c;
    List_00873e40 m_k4c;
    bool m_b5c;
};

// src: GUESS (confidence: low)
class Table_00873e40
{
public:
    // src: GUESS (confidence: low) [0x00873e40]
    El_00873cc0* AddEntry();

private:
    char m_pad0000[0x3fc0];
    // src: GUESS (confidence: low)
    std::vector<El_00873cc0> m_kEntries;  // +0x3fc0
};

El_00873cc0* Table_00873e40::AddEntry()
{
    const unsigned int uiIndex = m_kEntries.size();
    {
        Owner_008721b0 kEntry(uiIndex);
        m_kEntries.push_back(reinterpret_cast<const El_00873cc0&>(kEntry));
    }
    return &m_kEntries[uiIndex];
}
