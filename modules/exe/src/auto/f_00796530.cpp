// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the list of DLC packages a save was made with.
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};
// A DLC package the save was made with, as f_00795b20.cpp reads it.
// src: GUESS (confidence: low) [0x00797430]
struct SaveDlcEntry_0078bd50;
// src: GUESS (confidence: low) [0x00795b20]
Stream_0082bde0& ReadDlcEntry_00795b20(Stream_0082bde0& kStream, SaveDlcEntry_0078bd50& kEntry);

// src: GUESS (confidence: low)
struct E_00796490
{
    // src: GUESS (confidence: low)
    __forceinline E_00796490() : m_uiVersion(0) { memset(m_szName, 0, sizeof(m_szName)); }
    // src: GUESS (confidence: low)
    E_00796490& operator=(const E_00796490& kOther);
    int m_aiId[4];             // src: GUESS (confidence: low)
    char m_szName[0x200];      // src: GUESS (confidence: low)
    unsigned int m_uiVersion;  // src: GUESS (confidence: low)
};
typedef std::vector<E_00796490> Vector_00796490;
// The parts of the list that have their code elsewhere.
namespace std
{
// src: GUESS (confidence: low) [0x00797270]
template <>
E_00796490* _Copy_opt<E_00796490*, E_00796490*, random_access_iterator_tag>(
    E_00796490* pFirst, E_00796490* pLast, E_00796490* pTo, random_access_iterator_tag, _Nonscalar_ptr_iterator_tag,
    _Range_checked_iterator_tag);
}
// src: GUESS (confidence: low) [0x00796490]
template <> void Vector_00796490::push_back(const E_00796490& kEntry);

// src: GUESS (confidence: low) [0x00796530]
void ReadPackages_00796530(Stream_0082bde0& kStream, Vector_00796490& kPackages)
{
    kPackages.clear();
    unsigned int uiCount = 0;
    kStream.ReadInt(reinterpret_cast<int*>(&uiCount));
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        E_00796490 kEntry;
        ReadDlcEntry_00795b20(kStream, reinterpret_cast<SaveDlcEntry_0078bd50&>(kEntry));
        kPackages.push_back(kEntry);
    }
}
