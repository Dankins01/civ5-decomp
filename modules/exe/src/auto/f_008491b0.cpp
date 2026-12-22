struct Arena_008491b0;
// src: GUESS (confidence: low) [0x0091f220]
Arena_008491b0* NewArena_008491b0();
// src: GUESS (confidence: low) [0x0091f890]
void* Allocate_008491b0(Arena_008491b0* pkArena, int iSize);

// src: GUESS (confidence: low)
class Loader_008491b0 {
public:
    // src: GUESS (confidence: low) [0x008491b0]
    void* Allocate(int iSize);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Arena_008491b0* m_pkArena;  // src: GUESS (confidence: low)
};

// The arena is made the first time memory is asked for.
void* Loader_008491b0::Allocate(int iSize)
{
    if (!m_pkArena)
        m_pkArena = NewArena_008491b0();
    return Allocate_008491b0(m_pkArena, iSize);
}
