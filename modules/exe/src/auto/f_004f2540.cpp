// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Obj_009bbe00
{
    char m_pad[0x18];
    int m_18;
    int m_1c;
};

// src: GUESS (confidence: low) [0x0091f1e0]
int __cdecl Deref10_009bbe00(Obj_009bbe00* p);

// src: GUESS (confidence: low) [0x004f2540]
int __stdcall GetValue_004f2540(Obj_009bbe00* obj)
{
    if (obj && obj->m_18 && Deref10_009bbe00(obj))
        return obj->m_1c;
    return 0;
}
