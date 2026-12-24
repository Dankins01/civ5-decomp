// c5d-cflags: -/EHsc -/GL
// Drops one use of a named entry; the entry is taken out of the table once the cache has let its last use go.
// The table's allocator isn't used here, so the standard one stands for it.
#include <hash_map>
#include <string.h>

// The library's comparison under a short name, because the names of the functions below must fit the assembler's limit.
// src: GUESS (confidence: low)
struct Less_0085c9c0 : public stdext::hash_compare<unsigned int> {};
// src: LIB
typedef stdext::hash_map<unsigned int, int, Less_0085c9c0> Table_0085c9c0;
// Built in their own files.
// src: LIB [0x005a2210]
template <> Table_0085c9c0::iterator Table_0085c9c0::_Mybase::lower_bound(const unsigned int&);
// src: LIB [0x00880b50]
template <> Table_0085c9c0::iterator Table_0085c9c0::_Mybase::erase(Table_0085c9c0::const_iterator);

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Cache_0085c9c0
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    int Release_0085c9c0(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_0085c9c0 g_kCache_0085c9c0;

// src: GUESS (confidence: low)
class Owner_0085c9c0
{
public:
    // src: GUESS (confidence: low) [0x0085c9c0]
    void Release(const char* szName);

private:
    char m_ac000[0x19c];        // src: GUESS (confidence: low)
    Table_0085c9c0 m_kTable;  // src: GUESS (confidence: low)
};

void Owner_0085c9c0::Release(const char* szName)
{
    if (szName)
    {
        Table_0085c9c0::const_iterator it = m_kTable.find(g_kCrc32_00b48858.Update(reinterpret_cast<const unsigned char*>(szName), strlen(szName), 0xffffffff));
        if (it != m_kTable.end())
        {
            const int iItem = it->second;
            if (!g_kCache_0085c9c0.Release_0085c9c0(iItem))
                m_kTable.erase(it);
        }
    }
}
