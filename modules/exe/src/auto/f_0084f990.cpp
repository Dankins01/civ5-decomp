// c5d-cflags: -/EHsc -/GL
#include <vector>

// Destroys [first, last) of 0x28-byte records holding two std::vector<int> (+0x08 and
// +0x18; the second goes first). Their blocks go back through the FireWorks global operator
// delete, which the linker folded into FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
struct Record_0084f990
{
    int m_a00[2];                    // +0x00
    std::vector<int> m_kFirst;       // +0x08
    std::vector<int> m_kSecond;      // +0x18
};

// src: GUESS (confidence: low) [0x0084f990]
void DestroyRecords_0084f990(Record_0084f990* pFirst, Record_0084f990* pLast)
{
    for (; pFirst != pLast; ++pFirst)
        pFirst->~Record_0084f990();
}
