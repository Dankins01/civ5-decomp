// Whether the object's type (from its first virtual) equals the given type.

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;

    // src: GUESS (confidence: low)
    int m_val;
};

// src: GUESS (confidence: low)
class Typed_00866780
{
public:
    // src: GUESS (confidence: low)
    virtual const Comparable_00833780* GetType() const;

    // src: GUESS (confidence: low) [0x00866780]
    bool IsType(const Comparable_00833780* pType) const;
};

bool Typed_00866780::IsType(const Comparable_00833780* pType) const
{
    return GetType()->Equal(pType);
}
