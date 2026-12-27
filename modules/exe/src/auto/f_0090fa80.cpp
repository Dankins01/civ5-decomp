// c5d-cflags: -/EHsc -/GL
// How many values a member of a Granny type holds: its array width, or 1 when it isn't an array. References never are.

// "Member.ArrayWidth == 0"
// src: EXE [0x00a0bb00]
extern const char g_szNoArrayWidth_0090fa80[];
// "%s was not true"
// src: EXE [0x00a0bb18]
extern const char g_szNotTrue_0090fa80[];
// "..\\granny_data_type_definition.cpp"
// src: EXE [0x00a0bb28]
extern const char g_szFile_0090fa80[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: LIB
enum MemberType_0090fa80
{
    ReferenceMember = 2,
    ReferenceToArrayMember = 3,
    ArrayOfReferencesMember = 4,
    VariantReferenceMember = 5,
    ReferenceToVariantArrayMember = 7,
    StringMember = 8,
    EmptyReferenceMember = 22
};

// src: LIB
struct Member_0090fa80
{
    // The original takes the member in ecx, as a function of its own.
    // src: GUESS (confidence: low) [0x0090fa80]
    int GetUnitCount() const;

    MemberType_0090fa80 Type;  // src: LIB
    const char* Name;  // src: LIB
    Member_0090fa80* ReferenceType;  // src: LIB
    int ArrayWidth;  // src: LIB
};

int Member_0090fa80::GetUnitCount() const
{
    switch (Type)
    {
    case ReferenceMember:
    case ReferenceToArrayMember:
    case ArrayOfReferencesMember:
    case VariantReferenceMember:
    case ReferenceToVariantArrayMember:
    case StringMember:
    case EmptyReferenceMember:
        if (ArrayWidth != 0)
            Report_00915270(3, 33, g_szFile_0090fa80, 408, g_szNotTrue_0090fa80, g_szNoArrayWidth_0090fa80);
        return 1;
    default:
        if (ArrayWidth != 0)
            return ArrayWidth;
        return 1;
    }
}
