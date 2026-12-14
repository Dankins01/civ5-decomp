// src: GUESS (confidence: low)
struct CountedString_00621550
{
    const char* m_data;

    unsigned int GetLength() const { return ((const unsigned int*)m_data)[-2]; }
};

// src: GUESS (confidence: medium)
struct Guid_00621550
{
    // src: GUESS (confidence: medium)
    unsigned int m_data1;
    // src: GUESS (confidence: medium)
    unsigned short m_data2;
    // src: GUESS (confidence: medium)
    unsigned short m_data3;
    // src: GUESS (confidence: medium)
    unsigned char m_data4[8];
};

// src: GUESS (confidence: medium) [0x006212b0]
bool ParseHexUInt_00621550(const CountedString_00621550& s, unsigned int& pos, unsigned int& out);
// src: GUESS (confidence: medium) [0x00621370]
bool ParseHexShort_00621550(const CountedString_00621550& s, unsigned int& pos, unsigned short& out);
// src: GUESS (confidence: medium) [0x00621420]
bool ParseHexByte_00621550(const CountedString_00621550& s, unsigned int& pos, unsigned char& out);

// Parses a GUID written as {xxxxxxxx-xxxx-xxxx-xxxxxxxxxxxxxxxx}.
// src: GUESS (confidence: medium) [0x00621550]
bool ParseGuid_00621550(const CountedString_00621550& s, Guid_00621550& out, unsigned int* pPos)
{
    unsigned int pos = pPos ? *pPos : 0;
    if (ParseHexUInt_00621550(s, pos, out.m_data1) &&
        ParseHexShort_00621550(s, pos, out.m_data2) &&
        ParseHexShort_00621550(s, pos, out.m_data3))
    {
        for (int i = 0; i < 8; ++i)
        {
            if (!ParseHexByte_00621550(s, pos, out.m_data4[i]))
                return false;
        }
        unsigned int end = pos;
        unsigned int len = s.GetLength();
        while (end < len && s.m_data[end] == '}')
            ++end;
        if (pPos)
            *pPos = end;
        return true;
    }
    return false;
}
