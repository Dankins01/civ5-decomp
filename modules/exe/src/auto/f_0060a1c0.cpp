// Rotates a 6-bit hex-edge mask by one of the six hex rotations: each set edge's direction is
// rotated and the bit of the direction it lands on is set. The same shape as
// TransformEdgeMask_0060a330 (whose types are reused here), using the rotation table.

// A hex direction in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: medium)
struct HexVector_0060a330
{
    int x, y, z;
};

// src: GUESS (confidence: medium)
struct HexTransform_0060a330
{
    int m[4][4];
};

// src: GUESS (confidence: medium)
inline HexVector_0060a330 TransformHex_0060a330(const HexVector_0060a330& v, const HexTransform_0060a330& t)
{
    HexVector_0060a330 r;
    r.x = v.x * t.m[0][0] + v.y * t.m[1][0] + v.z * t.m[2][0] + t.m[3][0];
    r.y = v.x * t.m[0][1] + v.y * t.m[1][1] + v.z * t.m[2][1] + t.m[3][1];
    r.z = v.x * t.m[0][2] + v.y * t.m[1][2] + v.z * t.m[2][2] + t.m[3][2];
    return r;
}

// The six edge directions, in mask-bit order.
// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// Rotations by 60-degree steps, identity first.
// src: GUESS (confidence: low) [0x00b20f90]
extern HexTransform_0060a330 g_akHexRotations_00b20f90[6];

// src: GUESS (confidence: low) [0x0060a1c0]
unsigned char RotateEdgeMask_0060a1c0(unsigned char ucMask, int iRotation)
{
    unsigned char ucResult = 0;
    for (unsigned char i = 0; i < 6; ++i)
    {
        if (ucMask & (1 << i))
        {
            HexVector_0060a330 v = TransformHex_0060a330(g_akHexDirections_0060a330[i], g_akHexRotations_00b20f90[iRotation]);
            if (v.x == g_akHexDirections_0060a330[0].x && v.y == g_akHexDirections_0060a330[0].y && v.z == g_akHexDirections_0060a330[0].z)
                ucResult |= 1;
            if (v.x == g_akHexDirections_0060a330[1].x && v.y == g_akHexDirections_0060a330[1].y && v.z == g_akHexDirections_0060a330[1].z)
                ucResult |= 2;
            if (v.x == g_akHexDirections_0060a330[2].x && v.y == g_akHexDirections_0060a330[2].y && v.z == g_akHexDirections_0060a330[2].z)
                ucResult |= 4;
            if (v.x == g_akHexDirections_0060a330[3].x && v.y == g_akHexDirections_0060a330[3].y && v.z == g_akHexDirections_0060a330[3].z)
                ucResult |= 8;
            if (v.x == g_akHexDirections_0060a330[4].x && v.y == g_akHexDirections_0060a330[4].y && v.z == g_akHexDirections_0060a330[4].z)
                ucResult |= 0x10;
            if (v.x == g_akHexDirections_0060a330[5].x && v.y == g_akHexDirections_0060a330[5].y && v.z == g_akHexDirections_0060a330[5].z)
                ucResult |= 0x20;
        }
    }
    return ucResult;
}
