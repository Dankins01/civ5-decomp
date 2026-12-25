// c5d-cflags: -/EHsc -/GL
// Moves a sound to the front of the list of the ones used last; one that isn't on it yet is put there when it is marked
// cached.

#include <vector>

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Sound_00870110
{
    char m_ac00[0x88];
    int m_iId;            // +0x88, src: GUESS (confidence: low)
    int m_i8c;            // src: GUESS (confidence: low)
    bool m_bCached;       // +0x90, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_0091e8f0
{
public:
    // src: GUESS (confidence: low) [0x00884470]
    void SetVal(char c);
};
// src: GUESS (confidence: low)
class SlotSet_0091e7e0
{
public:
    // src: GUESS (confidence: low) [0x00884360]
    int GetTotal() const;
};
// src: GUESS (confidence: low)
class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086cae0]
    int FindInSecond(int iValue) const;
};
struct Elem_00870040;
// Defined in the files of their own addresses.
// src: LIB [0x0086fce0]
template <> void std::vector<Elem_00870040*>::_Insert_n(const_iterator, size_type, Elem_00870040* const&);
// src: LIB [0x00870040]
template <> std::vector<Elem_00870040*>::iterator std::vector<Elem_00870040*>::insert(const_iterator,
        Elem_00870040* const&);
// src: GUESS (confidence: low)
class Manager_00870110
{
public:
    // src: GUESS (confidence: low) [0x00870110]
    bool Touch(Sound_00870110* pSound);
private:
    char m_ac000[0xa48];
    std::vector<Elem_00870040*> m_kCached;  // +0xa48, src: GUESS (confidence: low)
    int m_iCachedSize;                      // +0xa58, src: GUESS (confidence: low)
};
bool Manager_00870110::Touch(Sound_00870110* pAdded)
{
    Sound_00870110* pSound = pAdded;
    int iIndex = ((Owner_0086ca90*)this)->FindInSecond((int)pSound);
    if (iIndex == -1)
    {
        if (pSound->m_bCached)
        {
            ((Class_0091e8f0*)pSound)->SetVal(0);
            m_kCached.insert(m_kCached.begin(), (Elem_00870040* const&)pAdded);
            m_iCachedSize += ((SlotSet_0091e7e0*)pSound)->GetTotal();
            return true;
        }
        Log_00422eb0(1, "Sound ID: %d is marked cached but isn't on the cached list of sounds.", pSound->m_iId);
        return false;
    }
    m_kCached.erase(m_kCached.begin() + iIndex);
    m_kCached.insert(m_kCached.begin(), 1, (Elem_00870040* const&)pAdded);
    return true;
}
