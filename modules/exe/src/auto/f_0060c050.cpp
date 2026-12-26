// c5d-cflags: -/EHsc -/GL
// Constructor of a table with a record for each of 200 x 200 places and one that stands for an empty place.

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x00635dd0]
void ConstructHandle_0060c050();

// src: GUESS (confidence: low)
struct Handle_0060b900
{
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0060b900
{
    // src: GUESS (confidence: low)
    __forceinline Record_0060b900(int)
    {
        ArrayForEach_0056b480((char*)m_akHandles, sizeof(Handle_0060b900), 3,
                              (void (__thiscall*)(void*))ConstructHandle_0060c050);
    }
    // src: GUESS (confidence: low) [0x0060b900]
    Record_0060b900(const Record_0060b900& kOther);
    Handle_0060b900 m_akHandles[3];  // src: GUESS (confidence: low)
    int m_ai0c[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0060c050 : public Record_0060b900
{
    // src: GUESS (confidence: low)
    __forceinline Value_0060c050() : Record_0060b900(0) {}
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    char m_ac00[0xa0];
};

// src: GUESS (confidence: low)
class Table_0060c050 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x0060c050]
    Table_0060c050(const Record_0060b900& kEmpty, const HexPlacement_006642d0& kDefaults);
    Value_0060c050 m_akRecords[200 * 200];  // src: GUESS (confidence: low)
    Record_0060b900 m_kEmpty;  // src: GUESS (confidence: low)
};

Table_0060c050::Table_0060c050(const Record_0060b900& kEmpty, const HexPlacement_006642d0& kDefaults)
    : Placed_004d7290(Size_004c18a0(200, 200), kDefaults), m_kEmpty(kEmpty)
{
}
