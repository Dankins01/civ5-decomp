// Constructor of a record made of growable arrays, sizes and unset ids.

// src: GUESS (confidence: low)
struct Array_00850fb0
{
    void* m_pData;
    int m_iCount;
    int m_iMax;
    // src: GUESS (confidence: low)
    Array_00850fb0() { m_iCount = 0; m_iMax = 0; m_pData = 0; }
};

// src: GUESS (confidence: low)
struct List_00850fb0
{
    int m_iFirst;
    int m_iSecond;
    int m_iThird;
    // src: GUESS (confidence: low)
    List_00850fb0() : m_iFirst(0), m_iSecond(0), m_iThird(0) {}
};

// src: GUESS (confidence: low)
struct Pool_00850fb0
{
    int m_iFree;
    int m_iUsed;
    Array_00850fb0 m_kItems;
    // src: GUESS (confidence: low)
    Pool_00850fb0() : m_iFree(0xfffffff), m_iUsed(0) {}
};

// src: GUESS (confidence: low)
class Record_00850fb0
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Record_00850fb0();

    int m_00;
    List_00850fb0 m_04;
    Array_00850fb0 m_10;
    int m_1c;
    List_00850fb0 m_20;
    Pool_00850fb0 m_2c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    List_00850fb0 m_50;
    int m_5c, m_60;
    List_00850fb0 m_64;
    int m_70;
    List_00850fb0 m_74;
};

Record_00850fb0::Record_00850fb0()
    : m_40(0), m_44(0xfffffff), m_48(0xfffffff)
{
}
