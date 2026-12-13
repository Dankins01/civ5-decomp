// c5d-cflags: -/O2 -/Ob1 +/Od

// src: GUESS (confidence: low)
struct RelocHeader_0080e290
{
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    int m_count28;
    // src: GUESS (confidence: low)
    unsigned int m_table2c;
    char m_pad30[0x4];
    // src: GUESS (confidence: low)
    unsigned int m_ptr34;
    // src: GUESS (confidence: low)
    int m_count38;
    // src: GUESS (confidence: low)
    unsigned int m_table3c;
};

// Turns the offsets in a loaded blob into pointers by adding its base address.
// src: GUESS (confidence: low) [0x0080e290]
void RelocateBlob_0080e290(unsigned int base)
{
    RelocHeader_0080e290* p = (RelocHeader_0080e290*)base;
    int i;
    p->m_ptr34 = p->m_ptr34 + base;
    p->m_table2c = p->m_table2c + base;
    for (i = 0; i < p->m_count28; i++)
        ((unsigned int*)p->m_table2c)[i] = ((unsigned int*)p->m_table2c)[i] + base;
    p->m_table3c = p->m_table3c + base;
    for (i = 0; i < p->m_count38; i++)
        ((unsigned int*)p->m_table3c)[i] = ((unsigned int*)p->m_table3c)[i] + base;
}
