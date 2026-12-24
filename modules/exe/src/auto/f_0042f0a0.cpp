// stdext::hash_map<int, int>::operator[]: finds the entry of a key, adds one with the value 0 if
// there is none, and returns its value.
#include <hash_map>

// A standard hash map from int to int (VC9 <hash_map>). Several maps share its code, so the mapped
// type is a stand-in.
// src: LIB
class HashMap_0042f0a0 : public stdext::hash_map<int, int>
{
public:
    // operator[]: the value of a key, which gets an entry with 0 if it has none.
    // src: LIB [0x0042f0a0]
    int& GetOrAdd(const int& iKey);
};

// What the map's _Insert returns: the entry, and whether it is new. The original's _Insert wants
// its stack aligned to 8 bytes; it isn't in this file, so the alignment is stated here.
// c5d-review: __declspec(align(8)) stands in for what the linker sees in _Insert (0x0042f100).
// src: LIB
__declspec(align(8)) struct InsertResult_0042f0a0
{
    // src: LIB
    HashMap_0042f0a0::iterator m_kWhere;
    // src: LIB
    bool m_bNew;
};

// The map again, for the call of _Insert: its real name is too long for the assembler.
// src: LIB
struct Inserter_0042f0a0
{
    // src: LIB [0x0042f100]
    InsertResult_0042f0a0 Insert(const HashMap_0042f0a0::value_type& kValue, HashMap_0042f0a0::iterator kWhere);
};

int& HashMap_0042f0a0::GetOrAdd(const int& iKey)
{
    iterator kWhere = lower_bound(iKey);
    iterator kEnd = end();
    if (kWhere == kEnd)
    {
        InsertResult_0042f0a0 kResult = ((Inserter_0042f0a0*)this)->Insert(value_type(iKey, 0), kEnd);
        kWhere = kResult.m_kWhere;
    }
    return kWhere->second;
}
