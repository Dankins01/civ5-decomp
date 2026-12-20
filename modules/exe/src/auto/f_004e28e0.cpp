// c5d-cflags: -/GL -/EHsc
// Destroys an owner of two parts; each part's destructor frees it (members go in reverse order).

// src: GUESS (confidence: low)
struct Unk_00b8971c
{
    // src: GUESS (confidence: low)
    ~Unk_00b8971c() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
class Owner_004e28e0
{
public:
    // src: GUESS (confidence: low) [0x004e28e0]
    ~Owner_004e28e0();

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    Unk_00b8971c m_kPartA;    // +0x4
    // src: GUESS (confidence: low)
    Unk_00b8971c m_kPartB;    // +0xc
};

Owner_004e28e0::~Owner_004e28e0()
{
}
