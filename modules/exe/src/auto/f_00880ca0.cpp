// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
class Table_00880ca0 {
public:
    // src: GUESS (confidence: low) [0x00489ef0]
    bool Find(int iKey, unsigned char ucKind, bool* pbLive);
};
// src: GUESS (confidence: low)
struct Entry_00880ca0 {
    int m_iKey;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00880ca0 {
public:
    void Prune();
private:
    bool IsDead(const Entry_00880ca0& kEntry)
    {
        bool bLive;
        return m_pkTable == 0 || m_pkTable->Find(kEntry.m_iKey, kEntry.m_ucKind, &bLive) || !bLive;
    }
    Table_00880ca0* m_pkTable;  // src: GUESS (confidence: low)
    int m_ai04[15];  // src: GUESS (confidence: low)
    std::vector<Entry_00880ca0> m_kEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00880ca0]
void Owner_00880ca0::Prune()
{
    std::vector<Entry_00880ca0>::iterator it = m_kEntries.begin();
    while (it != m_kEntries.end())
    {
        if (IsDead(*it))
            it = m_kEntries.erase(it);
        else
            ++it;
    }
}
