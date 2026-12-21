// The first held object that has the given id, or null.

// src: GUESS (confidence: low)
struct Id_006393f0
{
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class IdHolder_006393f0
{
public:
    // src: GUESS (confidence: low) [0x006393f0]
    bool HasId(const Id_006393f0& kId) const;
};

// src: GUESS (confidence: low)
class Registry_00644540
{
public:
    // src: GUESS (confidence: low) [0x00644540]
    IdHolder_006393f0* Find(const Id_006393f0& kId) const;

    int m_ai00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    IdHolder_006393f0** m_ppBegin;  // +0x08
    // src: GUESS (confidence: low)
    IdHolder_006393f0** m_ppEnd;    // +0x0c
};

IdHolder_006393f0* Registry_00644540::Find(const Id_006393f0& kId) const
{
    for (IdHolder_006393f0** pp = m_ppBegin; pp != m_ppEnd; ++pp)
    {
        if ((*pp)->HasId(kId))
            return *pp;
    }
    return 0;
}