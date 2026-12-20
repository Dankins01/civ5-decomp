// Whether this type handle names the FILogFileProvider type: compares its type info with the
// one GetType_FILogFileProvider registers.

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;

    // src: GUESS (confidence: low)
    int m_val;
};

// src: GUESS (confidence: low)
struct TypeHandle_0085a340;

// src: GUESS (confidence: low) [0x0085a340]
TypeHandle_0085a340& GetType_FILogFileProvider();

// src: GUESS (confidence: low)
struct TypeId_0085a820 : Comparable_00833780
{
    // src: GUESS (confidence: low) [0x0085a820]
    bool IsFILogFileProvider() const;
};

bool TypeId_0085a820::IsFILogFileProvider() const
{
    return Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_FILogFileProvider()));
}
