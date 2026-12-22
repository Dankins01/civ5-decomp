// Constructor of a set of tables that also holds six ranges, all of them empty at the start.

// src: GUESS (confidence: low)
class Tables_0065fe40
{
public:
    // src: GUESS (confidence: low) [0x0065fe40]
    Tables_0065fe40();
    char m_ac[0x738];
};
// src: GUESS (confidence: low)
struct Range_00660220
{
    // src: GUESS (confidence: low)
    __forceinline Range_00660220() : m_fMinX(0.0f), m_fMinY(0.0f), m_fMinZ(0.0f), m_fMaxX(0.0f), m_fMaxY(0.0f), m_fMaxZ(0.0f) {}
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMinZ;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
    float m_fMaxZ;  // src: GUESS (confidence: low)
    int m_ai18[4];
};
// src: GUESS (confidence: low)
class RangeTables_00660220 : public Tables_0065fe40
{
public:
    // src: GUESS (confidence: low) [0x00660220]
    RangeTables_00660220();
    Range_00660220 m_kFirst;   // +0x738, src: GUESS (confidence: low)
    Range_00660220 m_kSecond;  // src: GUESS (confidence: low)
    Range_00660220 m_kThird;   // src: GUESS (confidence: low)
    Range_00660220 m_kFourth;  // src: GUESS (confidence: low)
    Range_00660220 m_kFifth;   // src: GUESS (confidence: low)
    Range_00660220 m_kSixth;   // src: GUESS (confidence: low)
};

RangeTables_00660220::RangeTables_00660220()
{
}
