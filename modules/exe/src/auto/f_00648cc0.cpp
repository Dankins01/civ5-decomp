// c5d-cflags: -/GL
// Whether an object touches one of a set of members, and if so which one: the first whose distance is less than the object's radius
// and the first member's together.
// Members with a flag of 0x14 don't count.

// src: GUESS (confidence: low)
struct Vector2_00648cc0
{
    Vector2_00648cc0(float fX, float fY) : x(fX), y(fY) {}
    Vector2_00648cc0(const Vector2_00648cc0& o) : x(o.x), y(o.y) {}
    // Subtracts by adding the negated operand, as the engine's vector type does.
    Vector2_00648cc0 operator-() const
    {
        Vector2_00648cc0 o(*this);
        o.x = -o.x;
        o.y = -o.y;
        return o;
    }
    Vector2_00648cc0 operator+(Vector2_00648cc0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
    Vector2_00648cc0 operator-(Vector2_00648cc0 o) const
    {
        o = -o;
        return *this + o;
    }
    float x, y;
};

// src: GUESS (confidence: low)
inline float GetLengthSquared_00648cc0(Vector2_00648cc0 v)
{
    v.x *= v.x;
    v.y *= v.y;
    return v.y + v.x;
}

// src: GUESS (confidence: low)
struct Object_00648cc0
{
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Vector2_00648cc0 m_kPosition;  // +0x10
    char m_pad18[0x5c - 0x18];
    // src: GUESS (confidence: low)
    const float* m_pfRadius;  // +0x5c
};

// src: GUESS (confidence: low)
struct Member_00648cc0
{
    // src: GUESS (confidence: low)
    int m_iID;
    char m_pad04[0x10 - 0x04];
    // src: GUESS (confidence: low)
    Vector2_00648cc0 m_kPosition;  // +0x10
    char m_pad18[0x5c - 0x18];
    // src: GUESS (confidence: low)
    const float* m_pfRadius;  // +0x5c
    char m_pad60[0x98 - 0x60];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x98
    char m_pad9c[0x158 - 0x9c];
};

// src: GUESS (confidence: low)
struct Formation_00648cc0
{
    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    int m_iNumMembers;  // +0x30
    char m_pad34[0x54 - 0x34];
    // src: GUESS (confidence: low)
    Member_00648cc0 m_akMembers[1];  // +0x54, as many as there are
};

// src: GUESS (confidence: low) [0x00648cc0]
bool TouchesMember_00648cc0(const Object_00648cc0* pObject, const Formation_00648cc0* pFormation, int* piID)
{
    const float fRadius = *pFormation->m_akMembers[0].m_pfRadius + *pObject->m_pfRadius;
    const float fRadiusSquared = fRadius * fRadius;
    for (int i = 0; i < pFormation->m_iNumMembers; ++i)
    {
        const Member_00648cc0& kMember = pFormation->m_akMembers[i];
        if ((kMember.m_uiFlags & 0x14) == 0 && fRadiusSquared > GetLengthSquared_00648cc0(pObject->m_kPosition - kMember.m_kPosition))
        {
            if (piID != 0)
                *piID = kMember.m_iID;
            return true;
        }
    }
    return false;
}
