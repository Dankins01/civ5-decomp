// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// The setter that pairs with GetNodeInfo_007f9860: 0 sets the node's matrix (or identity),
// 1 a single flag, 2 a mode made of three flag bits.

// src: GUESS (confidence: low)
struct Matrix_007f9590
{
    float m[16];
};

// src: GUESS (confidence: low)
struct Node_007f9590
{
    char m_pad[0xc];
    unsigned int m_flags;
    char m_pad10[0x10];
    Matrix_007f9590 m_matrix;
};

// src: GUESS (confidence: low) [0x007f9590]
void SetNodeInfo_007f9590(Node_007f9590* node, int what, void* in)
{
    switch (what)
    {
    case 0:
    {
        Matrix_007f9590* matrix = (Matrix_007f9590*)in;
        if (matrix)
        {
            node->m_matrix = *matrix;
            node->m_flags = node->m_flags | 2;
        }
        else
        {
            float* p = node->m_matrix.m;
            *p = 1.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 1.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 1.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 0.0f; p++;
            *p = 1.0f;
            node->m_flags = node->m_flags & ~2;
        }
        break;
    }
    case 1:
        if (*(int*)in == 0)
            node->m_flags = node->m_flags & ~4;
        else
            node->m_flags = node->m_flags | 4;
        break;
    case 2:
        if (in == 0)
        {
            node->m_flags = node->m_flags & ~1;
            node->m_flags = node->m_flags & ~8;
            node->m_flags = node->m_flags & ~0x10;
        }
        else
        {
            int mode = *(int*)in;
            if (mode == 0)
            {
                node->m_flags = node->m_flags & ~1;
                node->m_flags = node->m_flags & ~8;
                node->m_flags = node->m_flags & ~0x10;
            }
            if (mode == 1)
            {
                node->m_flags = node->m_flags & ~0x10;
                node->m_flags = node->m_flags | 1;
            }
            if (mode == 2)
            {
                node->m_flags = node->m_flags & ~0x10;
                node->m_flags = node->m_flags | 8;
            }
            if (mode == 4)
            {
                node->m_flags = node->m_flags & ~1;
                node->m_flags = node->m_flags & ~8;
                node->m_flags = node->m_flags | 0x10;
            }
            if (mode == 3)
            {
                node->m_flags = node->m_flags & ~0x10;
                node->m_flags = node->m_flags | 1;
                node->m_flags = node->m_flags | 8;
            }
        }
        break;
    }
}
