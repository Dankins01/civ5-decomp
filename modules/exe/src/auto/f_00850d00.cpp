// Constructor: two zeroed fields, then the owner object at +0x10.

// src: GUESS (confidence: low) [0x00838450]
struct Owner_00838450
{
    // src: GUESS (confidence: low) [0x00838450]
    Owner_00838450();
};

// src: GUESS (confidence: low) [0x00850d00]
struct OwnerHolder_00850d00
{
    // src: GUESS (confidence: low) [0x00850d00]
    OwnerHolder_00850d00();

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
    // src: GUESS (confidence: low)
    Owner_00838450 m_owner;
};

OwnerHolder_00850d00::OwnerHolder_00850d00()
    : m_field00(0), m_field04(0)
{
}
