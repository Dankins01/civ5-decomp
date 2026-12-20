// Stores three vectors in an unknown object.

// src: GUESS (confidence: medium)
struct Vec3_0085e580
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Host_0085e580
{
    char m_pad00[0x88];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec3_0085e580 m_kVec88;
    // src: GUESS (confidence: low)
    Vec3_0085e580 m_kVec94;
    // src: GUESS (confidence: low)
    Vec3_0085e580 m_kVecA0;

    // src: GUESS (confidence: low) [0x0085e580]
    void SetVectors(const Vec3_0085e580& kA, const Vec3_0085e580& kB, const Vec3_0085e580& kC);
};

void Host_0085e580::SetVectors(const Vec3_0085e580& kA, const Vec3_0085e580& kB, const Vec3_0085e580& kC)
{
    m_kVec94 = kA;
    m_kVecA0 = kB;
    m_kVec88 = kC;
}
