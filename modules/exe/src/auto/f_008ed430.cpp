// Granny's vertex deformer for positions, normals, tangents and binormals with 2 bone weights, the bones looked up through a table: blends the bones' matrices and moves each vertex by the result.
// src: GUESS (confidence: low) [0x008ed430]
struct GrannySrcVertex_008ed430
{
    float Position[3];
    unsigned char BoneWeights[2];
    unsigned char BoneIndices[2];
    float Normal[3];
    float Tangent[3];
    float Binormal[3];
};

struct GrannyDstVertex_008ed430
{
    float Position[3];
    float Normal[3];
    float Tangent[3];
    float Binormal[3];
};

struct GrannyMatrix4x4_008ed430
{
    float M[16];
};

// src: GUESS (confidence: low) [0x05f01c68]
static float g_DeformSum_008ed430[16];
// src: GUESS (confidence: low) [0x05f01ca8]
static float g_DeformWeight_008ed430;
// src: GUESS (confidence: low) [0x05f01cac]
static const GrannyMatrix4x4_008ed430* g_DeformTransform_008ed430;

#define SCALE_MAT(dst, w, src) \
    dst[0]  = w * src[0];  dst[1]  = w * src[1];  dst[2]  = w * src[2];  dst[3]  = w * src[3]; \
    dst[4]  = w * src[4];  dst[5]  = w * src[5];  dst[6]  = w * src[6];  dst[7]  = w * src[7]; \
    dst[8]  = w * src[8];  dst[9]  = w * src[9];  dst[10] = w * src[10]; dst[11] = w * src[11]; \
    dst[12] = w * src[12]; dst[13] = w * src[13]; dst[14] = w * src[14]; dst[15] = w * src[15];

#define ACCUM_MAT(dst, w, src) \
    dst[0]  += w * src[0];  dst[1]  += w * src[1];  dst[2]  += w * src[2];  dst[3]  += w * src[3]; \
    dst[4]  += w * src[4];  dst[5]  += w * src[5];  dst[6]  += w * src[6];  dst[7]  += w * src[7]; \
    dst[8]  += w * src[8];  dst[9]  += w * src[9];  dst[10] += w * src[10]; dst[11] += w * src[11]; \
    dst[12] += w * src[12]; dst[13] += w * src[13]; dst[14] += w * src[14]; dst[15] += w * src[15];

// src: GUESS (confidence: low) [0x008ed430]
void DeformPWNGB2333I_008ed430(
    int Count,
    const void* SourceInit,
    void* DestInit,
    const int* TransformTable,
    const GrannyMatrix4x4_008ed430* Transforms,
    int CopySize,
    int SourceStride,
    int DestStride)
{
    const unsigned char* Source = (const unsigned char*)SourceInit;
    unsigned char* Dest = (unsigned char*)DestInit;

    while (Count--)
    {
        const GrannySrcVertex_008ed430* s = (const GrannySrcVertex_008ed430*)Source;
        GrannyDstVertex_008ed430* d = (GrannyDstVertex_008ed430*)Dest;

        g_DeformTransform_008ed430 = &Transforms[TransformTable[s->BoneIndices[0]]];
        g_DeformWeight_008ed430 = (float)s->BoneWeights[0] * (1.0f / 255.0f);
        SCALE_MAT(g_DeformSum_008ed430, g_DeformWeight_008ed430, g_DeformTransform_008ed430->M);

        g_DeformTransform_008ed430 = &Transforms[TransformTable[s->BoneIndices[1]]];
        g_DeformWeight_008ed430 = (float)s->BoneWeights[1] * (1.0f / 255.0f);
        ACCUM_MAT(g_DeformSum_008ed430, g_DeformWeight_008ed430, g_DeformTransform_008ed430->M);

        d->Position[0] = s->Position[2] * g_DeformSum_008ed430[8] + s->Position[1] * g_DeformSum_008ed430[4] + s->Position[0] * g_DeformSum_008ed430[0] + g_DeformSum_008ed430[12];
        d->Position[1] = s->Position[2] * g_DeformSum_008ed430[9] + s->Position[1] * g_DeformSum_008ed430[5] + s->Position[0] * g_DeformSum_008ed430[1] + g_DeformSum_008ed430[13];
        d->Position[2] = s->Position[2] * g_DeformSum_008ed430[10] + s->Position[1] * g_DeformSum_008ed430[6] + s->Position[0] * g_DeformSum_008ed430[2] + g_DeformSum_008ed430[14];

        d->Normal[0] = s->Normal[2] * g_DeformSum_008ed430[8] + s->Normal[1] * g_DeformSum_008ed430[4] + s->Normal[0] * g_DeformSum_008ed430[0];
        d->Normal[1] = s->Normal[2] * g_DeformSum_008ed430[9] + s->Normal[1] * g_DeformSum_008ed430[5] + s->Normal[0] * g_DeformSum_008ed430[1];
        d->Normal[2] = s->Normal[2] * g_DeformSum_008ed430[10] + s->Normal[1] * g_DeformSum_008ed430[6] + s->Normal[0] * g_DeformSum_008ed430[2];

        d->Tangent[0] = s->Tangent[2] * g_DeformSum_008ed430[8] + s->Tangent[1] * g_DeformSum_008ed430[4] + s->Tangent[0] * g_DeformSum_008ed430[0];
        d->Tangent[1] = s->Tangent[2] * g_DeformSum_008ed430[9] + s->Tangent[1] * g_DeformSum_008ed430[5] + s->Tangent[0] * g_DeformSum_008ed430[1];
        d->Tangent[2] = s->Tangent[2] * g_DeformSum_008ed430[10] + s->Tangent[1] * g_DeformSum_008ed430[6] + s->Tangent[0] * g_DeformSum_008ed430[2];

        d->Binormal[0] = s->Binormal[2] * g_DeformSum_008ed430[8] + s->Binormal[1] * g_DeformSum_008ed430[4] + s->Binormal[0] * g_DeformSum_008ed430[0];
        d->Binormal[1] = s->Binormal[2] * g_DeformSum_008ed430[9] + s->Binormal[1] * g_DeformSum_008ed430[5] + s->Binormal[0] * g_DeformSum_008ed430[1];
        d->Binormal[2] = s->Binormal[2] * g_DeformSum_008ed430[10] + s->Binormal[1] * g_DeformSum_008ed430[6] + s->Binormal[0] * g_DeformSum_008ed430[2];

        const unsigned int* pSrcTail = (const unsigned int*)(s + 1);
        unsigned int* pDstTail = (unsigned int*)(d + 1);
        int i = CopySize;
        while (i--)
        {
            *pDstTail++ = *pSrcTail++;
        }

        Source += SourceStride;
        Dest += DestStride;
    }
}
