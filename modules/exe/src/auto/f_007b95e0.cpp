// src: GUESS (confidence: low)
class Input_007b95e0
{
public:
    // src: GUESS (confidence: low) [0x007b95e0]
    int WasReleased(int iKey);

private:
    // Whether a flag is set in the last state and no longer in the current one.
    // src: GUESS (confidence: low)
    template <int iFlag>
    __forceinline int IsReleased() const
    {
        return !(m_iNow & iFlag) && (m_iBefore & iFlag);
    }

    unsigned char m_pad000[0x188];
    int m_iNow;     // src: GUESS (confidence: low)
    int m_iBefore;  // src: GUESS (confidence: low)
};

// Whether one of the eleven buttons was let go since the last update.
int Input_007b95e0::WasReleased(int iKey)
{
    switch (iKey)
    {
    case 0:
        return IsReleased<0x1>();
    case 1:
        return IsReleased<0x2>();
    case 2:
        return IsReleased<0x4>();
    case 3:
        return IsReleased<0x8>();
    case 4:
        return IsReleased<0x100>();
    case 5:
        return IsReleased<0x200>();
    case 6:
        return IsReleased<0x1000>();
    case 7:
        return IsReleased<0x2000>();
    case 8:
        return IsReleased<0x400>();
    case 9:
        return IsReleased<0x800>();
    case 10:
        return IsReleased<0x4000>();
    }
    return 0;
}
