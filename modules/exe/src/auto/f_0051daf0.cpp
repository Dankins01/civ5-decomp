// c5d-cflags: -/EHsc -/GL
// Constructor of a table with a value for each of 255 x 255 places and one that stands for an empty place.

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x0051b750]
void ConstructArray_0051daf0();
// src: GUESS (confidence: low) [0x00456370]
void ConstructHandle_0051daf0();

// src: GUESS (confidence: low)
struct Array_0051e750
{
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0051daf0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0051be00
{
    // src: GUESS (confidence: low)
    __forceinline Record_0051be00()
    {
        ArrayForEach_0056b480((char*)m_akFirst, sizeof(Array_0051e750), 3,
                              (void (__thiscall*)(void*))ConstructArray_0051daf0);
        ArrayForEach_0056b480((char*)m_akSecond, sizeof(Array_0051e750), 3,
                              (void (__thiscall*)(void*))ConstructArray_0051daf0);
        ArrayForEach_0056b480((char*)m_akHandles, sizeof(Handle_0051daf0), 6,
                              (void (__thiscall*)(void*))ConstructHandle_0051daf0);
    }
    // src: GUESS (confidence: low) [0x0051be00]
    Record_0051be00(const Record_0051be00& kOther);
    Array_0051e750 m_akFirst[3];    // src: GUESS (confidence: low)
    Array_0051e750 m_akSecond[3];   // +0x24, src: GUESS (confidence: low)
    Handle_0051daf0 m_akHandles[6];  // +0x48, src: GUESS (confidence: low)
    char m_ac78[0x10];
};
// src: GUESS (confidence: low)
struct Value_0051e750 : public Record_0051be00
{
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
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
class TableBase_0051e750 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x0051daf0]
    TableBase_0051e750(const Value_0051e750& kEmpty, const HexPlacement_006642d0& kDefaults);
    Value_0051e750 m_akValues[255 * 255];  // +0xa0, src: GUESS (confidence: low)
    Value_0051e750 m_kEmpty;               // src: GUESS (confidence: low)
};

TableBase_0051e750::TableBase_0051e750(const Value_0051e750& kEmpty, const HexPlacement_006642d0& kDefaults)
    : Placed_004d7290(Size_004c18a0(255, 255), kDefaults), m_kEmpty(kEmpty)
{
}
