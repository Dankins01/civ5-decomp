#include <stdlib.h>
// src: GUESS (confidence: low)
struct Range_00515420 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00515420 {
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Emitter_00515420 {
public:
    // src: GUESS (confidence: low) [0x00515420]
    void PlayRandom(int iKind, int iA, int iB, int iC, int iD, int iE);
private:
    // src: GUESS (confidence: low) [0x00514ce0]
    void Play(const Item_00515420* pkItem, int iA, int iB, int iC, int iD, int iE);
    int m_ai0[7];  // src: GUESS (confidence: low)
    Range_00515420 m_akRanges[20];  // src: GUESS (confidence: low)
    int m_aiBC[1];  // src: GUESS (confidence: low)
    Item_00515420* m_pkItems;  // src: GUESS (confidence: low)
};

void Emitter_00515420::PlayRandom(int iKind, int iA, int iB, int iC, int iD, int iE)
{
    unsigned int uiItem = m_akRanges[iKind].m_iFirst;
    unsigned int uiCount = m_akRanges[iKind].m_iLast - uiItem;
    if (uiCount > 1)
        uiItem += rand() % uiCount;
    Play(&m_pkItems[uiItem], iA, iB, iC, iD, iE);
}
