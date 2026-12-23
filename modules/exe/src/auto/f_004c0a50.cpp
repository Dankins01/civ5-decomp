// Projects a point given in whole numbers to the screen.
// src: GUESS (confidence: low)
struct Vec2_005105a0
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Vec4_004c0a50 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    Vec4_004c0a50(const Vec3_005105a0& k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }

    float w;
};

// src: GUESS (confidence: low)
struct IntVec3_004c0a50
{
    int x;
    int y;
    int z;
};

// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
    // src: GUESS (confidence: low) [0x004c0a50]
    Vec2_005105a0* ProjectInt(Vec2_005105a0* out, const IntVec3_004c0a50* in);
};

Vec2_005105a0* Projector_004c0a50::ProjectInt(Vec2_005105a0* out, const IntVec3_004c0a50* in)
{
    Vec3_005105a0 k;
    k.x = (float)in->x;
    k.y = (float)in->y;
    k.z = (float)in->z;
    Vec4_004c0a50 v(k, 1.0f);
    Project(out, &v);
    return out;
}
