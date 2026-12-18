// c5d-cflags: -/GL
// Advances two parts of an object by the same time step. The second part's Advance does nothing;
// the linker folded it into one shared empty function with the other empty one-argument functions.

// src: GUESS (confidence: low)
struct Mover_00524540
{
    // src: GUESS (confidence: low) [0x00524540]
    void Advance(float fDelta);

    // src: GUESS (confidence: low)
    char m_pad00[0xec];
};

// src: GUESS (confidence: low)
struct Ticker_0051b080
{
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Advance(float fDelta);
};

// src: GUESS (confidence: low)
class Owner_0051b080
{
public:
    // src: GUESS (confidence: low) [0x0051b080]
    void Advance(float fDelta);

    // src: GUESS (confidence: low)
    char m_pad00[0x2772c];
    // src: GUESS (confidence: low)
    Mover_00524540 m_kMover;
    // src: GUESS (confidence: low)
    Ticker_0051b080 m_kTicker;
};

void Owner_0051b080::Advance(float fDelta)
{
    m_kMover.Advance(fDelta);
    m_kTicker.Advance(fDelta);
}
