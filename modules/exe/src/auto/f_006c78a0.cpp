// c5d-cflags: -/EHsc -/GL
#include <list>

// Constructor of a small polymorphic object that owns a std::list of 8-byte entries
// (0x10-byte nodes); the list's sentinel node comes from the FireWorks global operator
// new, which the linker folded into FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Entry_006c78a0
{
    int m_a[2];
};

// src: GUESS (confidence: low) [0x006c78a0]
class ListOwner_006c78a0
{
public:
    ListOwner_006c78a0();
    virtual ~ListOwner_006c78a0();
    // src: GUESS (confidence: low)
    virtual void Vfunc1();
    virtual void Vfunc2();
    virtual void Vfunc3();

private:
    // src: GUESS (confidence: low)
    std::list<Entry_006c78a0> m_kEntries;   // +0x04 (head +0x08, size +0x0c)
};

// src: GUESS (confidence: low) [0x006c78a0]
ListOwner_006c78a0::ListOwner_006c78a0()
{
}
