// Projects a point given in whole numbers to the screen.
// src: GUESS (confidence: low)
struct Vec2_0050cf50
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_0050cf50
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Vec4_00555000 : Vec3_0050cf50
{
    // src: GUESS (confidence: low)
    Vec4_00555000(const Vec3_0050cf50& k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }

    float w;
};

// src: GUESS (confidence: low)
struct IntVec3_00555000
{
    int x;
    int y;
    int z;
};

// src: GUESS (confidence: low)
class Projector_0050cf50
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_0050cf50* Project(Vec2_0050cf50* out, const Vec3_0050cf50* in);
    // src: GUESS (confidence: low) [0x00555000]
    Vec2_0050cf50* ProjectInt(Vec2_0050cf50* out, const IntVec3_00555000* in);
};

Vec2_0050cf50* Projector_0050cf50::ProjectInt(Vec2_0050cf50* out, const IntVec3_00555000* in)
{
    Vec3_0050cf50 k;
    k.x = (float)in->x;
    k.y = (float)in->y;
    k.z = (float)in->z;
    Vec4_00555000 v(k, 1.0f);
    Project(out, &v);
    return out;
}
