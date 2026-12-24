// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the list of mods a save was made with.
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};
// A mod the save was made with.
// src: GUESS (confidence: low)
struct E_00798780
{
    // src: GUESS (confidence: low)
    __forceinline E_00798780() : m_iVersion(0)
    {
        memset(m_szId, 0, sizeof(m_szId));
        memset(m_szName, 0, sizeof(m_szName));
    }
    // src: GUESS (confidence: low)
    E_00798780(const E_00798780& kOther);
    // src: GUESS (confidence: low)
    E_00798780& operator=(const E_00798780& kOther);
    char m_szId[0x40];     // src: GUESS (confidence: low)
    char m_szName[0x200];  // src: GUESS (confidence: low)
    int m_iVersion;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00797500]
Stream_0082bde0& ReadModEntry_00797500(Stream_0082bde0& kStream, E_00798780& kEntry);
typedef std::vector<E_00798780> Vector_00798780;
// The parts of the list that have their code elsewhere.
namespace std
{
// src: GUESS (confidence: low) [0x00795a50]
template <>
E_00798780* _Copy_opt<E_00798780*, E_00798780*, random_access_iterator_tag>(
    E_00798780* pFirst, E_00798780* pLast, E_00798780* pTo, random_access_iterator_tag, _Nonscalar_ptr_iterator_tag,
    _Range_checked_iterator_tag);
}
// src: GUESS (confidence: low) [0x00798780]
template <> void Vector_00798780::push_back(const E_00798780& kEntry);

// src: GUESS (confidence: low) [0x00798820]
void ReadMods_00798820(Stream_0082bde0& kStream, Vector_00798780& kMods)
{
    kMods.clear();
    unsigned int uiCount = 0;
    kStream.ReadInt(reinterpret_cast<int*>(&uiCount));
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        E_00798780 kEntry;
        ReadModEntry_00797500(kStream, kEntry);
        kMods.push_back(kEntry);
    }
}
