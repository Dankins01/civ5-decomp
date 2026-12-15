// The 32-bit-index twin of Fill570110 (0x00570110).
// src: GUESS (confidence: medium) [0x00570180]
struct Out570180 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

// src: GUESS (confidence: medium) [0x00570180]
void __stdcall Fill570180(const unsigned int* indices, int a2, int a3, int a4, int a5, int count, Out570180* out) {
    Out570180* end = out + count;
    if (out != end) {
        const unsigned int* p = indices + a4 + 2;
        do {
            out->m_14 = a2;
            out->m_18 = a4;
            out->m_10 = a3;
            out->m_0 = p[-2] + a5;
            out->m_4 = p[-1] + a5;
            out->m_8 = p[0] + a5;
            ++out;
            a4 += 3;
            p += 3;
        } while (out != end);
    }
}
