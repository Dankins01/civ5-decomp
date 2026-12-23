// c5d-cflags: -/GL
// Constructor of a large game object: numbers, a run of empty vectors, its levels and a table.

// An empty vector.
// src: GUESS (confidence: low)
struct Vector_00580ef0
{
    __forceinline Vector_00580ef0() { m_pEnd = 0; m_pCapacity = 0; m_pBegin = 0; }
    int* m_pBegin;
    int* m_pEnd;
    int* m_pCapacity;
};
// src: GUESS (confidence: low)
class Levels_00592cb0
{
public:
    // src: GUESS (confidence: low) [0x00592cb0]
    Levels_00592cb0();
    char m_ac[0x5890];
};
// src: GUESS (confidence: low)
class IntValue_0081d740
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();
    int m_i00;
};
// src: GUESS (confidence: low)
class TableBase_00580ef0
{
public:
    __forceinline TableBase_00580ef0() { m_i04 = 0; }
    // src: GUESS (confidence: low)
    virtual void v00();
    int m_i04;
};
// src: GUESS (confidence: low)
class Table_00580ef0 : public TableBase_00580ef0
{
public:
    __forceinline Table_00580ef0() { m_b68 = false; m_b69 = false; }
    // src: GUESS (confidence: low)
    virtual void v00();
    char m_pad08[0x5c];
    IntValue_0081d740 m_k64;
    bool m_b68;
    bool m_b69;
};
// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_float_009f72f4;

// A part of the object with its own vectors; the names carry the offsets in the object.
// src: GUESS (confidence: low)
class Section_00580ef0
{
public:
    __forceinline Section_00580ef0(int iCount, float fScale)
        : m_i5f74(iCount), m_i5f78(0), m_i5fcc(0), m_f5fd0(fScale) {}
    int m_i5f74;
    int m_i5f78;
    Vector_00580ef0 m_v5f7c;
    Vector_00580ef0 m_v5f88;
    Vector_00580ef0 m_v5f94;
    Vector_00580ef0 m_v5fa0;
    Vector_00580ef0 m_v5fac;
    Vector_00580ef0 m_v5fb8;
    char m_pad5fc4[0x8];
    int m_i5fcc;
    float m_f5fd0;
};

// src: GUESS (confidence: low)
class Object_00580ef0
{
public:
    // src: GUESS (confidence: low) [0x00580ef0]
    Object_00580ef0();
    char m_pad0000[0x10];
    int m_i10;
    int m_i14;
    char m_pad0018[0x5c];
    int m_i74;
    int m_i78;
    int m_i7c;
    int m_i80;
    int m_i84;
    char m_pad0088[0x638];
    Levels_00592cb0 m_k6c0;
    Vector_00580ef0 m_v5f50;
    Vector_00580ef0 m_v5f5c;
    Vector_00580ef0 m_v5f68;
    Section_00580ef0 m_k5f74;
    char m_pad5fd4[0x8];
    bool m_b5fdc;
    char m_pad5fdd[0x3];
    int m_i5fe0;
    int m_i5fe4;
    char m_pad5fe8[0x3];
    bool m_b5feb;
    bool m_b5fec;
    char m_pad5fed[0x3];
    int m_i5ff0;
    char m_pad5ff4[0x10];
    int m_i6004;
    int m_i6008;
    char m_pad600c[0x34];
    int m_i6040;
    int m_i6044;
    char m_pad6048[0x24];
    Table_00580ef0 m_k606c;
    int m_i60d8;
    int m_i60dc;
    int m_i60e0;
};

Object_00580ef0::Object_00580ef0()
    : m_i10(0), m_i14(0), m_i74(0), m_i78(0), m_i7c(0), m_i80(0), m_i84(0), m_k5f74(3, g_float_009f72f4), m_b5fdc(false), m_i5fe0(0), m_i5fe4(0), m_b5feb(true), m_b5fec(false), m_i5ff0(0), m_i6004(0), m_i6008(0), m_i6040(0), m_i6044(0), m_i60d8(0), m_i60dc(0), m_i60e0(0)
{
}
