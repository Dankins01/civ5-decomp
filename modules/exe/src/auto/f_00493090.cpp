// Constructor of a record of ids and counters: ids start at -1, counters at 0.
// src: GUESS (confidence: low)
struct Ids_00493090
{
    Ids_00493090() : m_iFirst(-1), m_iSecond(-1) {}
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pair_00493090
{
    Pair_00493090() : m_iId(-1), m_iCount(0) {}
    int m_iId;     // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_00493090
{
    // src: GUESS (confidence: low) [0x00493090]
    Record_00493090();

    Ids_00493090 m_kIds;  // src: GUESS (confidence: low)
    Pair_00493090 m_kFirst;  // src: GUESS (confidence: low)
    Pair_00493090 m_kSecond;  // src: GUESS (confidence: low)
    Pair_00493090 m_kThird;  // src: GUESS (confidence: low)
    Pair_00493090 m_kFourth;  // src: GUESS (confidence: low)
    int m_iUnk28;  // src: GUESS (confidence: low)
    int m_iUnk2c;  // src: GUESS (confidence: low)
    int m_iUnk30;  // src: GUESS (confidence: low)
};

Record_00493090::Record_00493090()
    : m_iUnk28(0), m_iUnk2c(0), m_iUnk30(0)
{
}
