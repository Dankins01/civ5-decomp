// Granny's vertex deformer for positions, normals, tangents and binormals with 4 bone weights, the bones looked up through a table: blends the bones' matrices and moves each vertex by the result.
// src: GUESS (confidence: low) [0x008ea5f0]
struct GrannySrcVertex_008ea5f0
{
    float Position[3];
    unsigned char BoneWeights[4];
    unsigned char BoneIndices[4];
    float Normal[3];
    float Tangent[3];
    float Binormal[3];
};

struct GrannyDstVertex_008ea5f0
{
    float Position[3];
    float Normal[3];
    float Tangent[3];
    float Binormal[3];
};

struct GrannyMatrix4x4_008ea5f0
{
    float M[16];
};

// src: GUESS (confidence: low) [0x05f01c68]
static float g_DeformSum_008ea5f0[16];
// src: GUESS (confidence: low) [0x05f01ca8]
static float g_DeformWeight_008ea5f0;
// src: GUESS (confidence: low) [0x05f01cac]
static const GrannyMatrix4x4_008ea5f0* g_DeformTransform_008ea5f0;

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

// src: GUESS (confidence: low) [0x008ea5f0]
void DeformPWNGB4333I_008ea5f0(
    int Count,
    const void* SourceInit,
    void* DestInit,
    const int* TransformTable,
    const GrannyMatrix4x4_008ea5f0* Transforms,
    int CopySize,
    int SourceStride,
    int DestStride)
{
    const unsigned char* Source = (const unsigned char*)SourceInit;
    unsigned char* Dest = (unsigned char*)DestInit;

    while (Count--)
    {
        const GrannySrcVertex_008ea5f0* s = (const GrannySrcVertex_008ea5f0*)Source;
        GrannyDstVertex_008ea5f0* d = (GrannyDstVertex_008ea5f0*)Dest;

        g_DeformTransform_008ea5f0 = &Transforms[TransformTable[s->BoneIndices[0]]];
        g_DeformWeight_008ea5f0 = (float)s->BoneWeights[0] * (1.0f / 255.0f);
        SCALE_MAT(g_DeformSum_008ea5f0, g_DeformWeight_008ea5f0, g_DeformTransform_008ea5f0->M);

        g_DeformTransform_008ea5f0 = &Transforms[TransformTable[s->BoneIndices[1]]];
        g_DeformWeight_008ea5f0 = (float)s->BoneWeights[1] * (1.0f / 255.0f);
        ACCUM_MAT(g_DeformSum_008ea5f0, g_DeformWeight_008ea5f0, g_DeformTransform_008ea5f0->M);

        g_DeformTransform_008ea5f0 = &Transforms[TransformTable[s->BoneIndices[2]]];
        g_DeformWeight_008ea5f0 = (float)s->BoneWeights[2] * (1.0f / 255.0f);
        ACCUM_MAT(g_DeformSum_008ea5f0, g_DeformWeight_008ea5f0, g_DeformTransform_008ea5f0->M);

        g_DeformTransform_008ea5f0 = &Transforms[TransformTable[s->BoneIndices[3]]];
        g_DeformWeight_008ea5f0 = (float)s->BoneWeights[3] * (1.0f / 255.0f);
        ACCUM_MAT(g_DeformSum_008ea5f0, g_DeformWeight_008ea5f0, g_DeformTransform_008ea5f0->M);

        d->Position[0] = (s->Position[0] * g_DeformSum_008ea5f0[0] + s->Position[2] * g_DeformSum_008ea5f0[8]) + s->Position[1] * g_DeformSum_008ea5f0[4] + g_DeformSum_008ea5f0[12];
        d->Position[1] = (s->Position[0] * g_DeformSum_008ea5f0[1] + s->Position[2] * g_DeformSum_008ea5f0[9]) + s->Position[1] * g_DeformSum_008ea5f0[5] + g_DeformSum_008ea5f0[13];
        d->Position[2] = (s->Position[0] * g_DeformSum_008ea5f0[2] + s->Position[2] * g_DeformSum_008ea5f0[10]) + s->Position[1] * g_DeformSum_008ea5f0[6] + g_DeformSum_008ea5f0[14];

        const float fNormal0 = s->Normal[2] * g_DeformSum_008ea5f0[8] + s->Normal[1] * g_DeformSum_008ea5f0[4] + s->Normal[0] * g_DeformSum_008ea5f0[0];
        d->Normal[0] = fNormal0;
        const float fNormal1 = s->Normal[2] * g_DeformSum_008ea5f0[9] + s->Normal[1] * g_DeformSum_008ea5f0[5] + s->Normal[0] * g_DeformSum_008ea5f0[1];
        d->Normal[1] = fNormal1;
        const float fNormal2 = s->Normal[2] * g_DeformSum_008ea5f0[10] + s->Normal[1] * g_DeformSum_008ea5f0[6] + s->Normal[0] * g_DeformSum_008ea5f0[2];
        d->Normal[2] = fNormal2;

        const float fTangent0 = s->Tangent[2] * g_DeformSum_008ea5f0[8] + s->Tangent[1] * g_DeformSum_008ea5f0[4] + s->Tangent[0] * g_DeformSum_008ea5f0[0];
        d->Tangent[0] = fTangent0;
        const float fTangent1 = s->Tangent[2] * g_DeformSum_008ea5f0[9] + s->Tangent[1] * g_DeformSum_008ea5f0[5] + s->Tangent[0] * g_DeformSum_008ea5f0[1];
        d->Tangent[1] = fTangent1;
        const float fTangent2 = s->Tangent[2] * g_DeformSum_008ea5f0[10] + s->Tangent[1] * g_DeformSum_008ea5f0[6] + s->Tangent[0] * g_DeformSum_008ea5f0[2];
        d->Tangent[2] = fTangent2;

        const float fBinormal0 = s->Binormal[2] * g_DeformSum_008ea5f0[8] + s->Binormal[1] * g_DeformSum_008ea5f0[4] + s->Binormal[0] * g_DeformSum_008ea5f0[0];
        d->Binormal[0] = fBinormal0;
        const float fBinormal1 = s->Binormal[2] * g_DeformSum_008ea5f0[9] + s->Binormal[1] * g_DeformSum_008ea5f0[5] + s->Binormal[0] * g_DeformSum_008ea5f0[1];
        d->Binormal[1] = fBinormal1;
        const float fBinormal2 = s->Binormal[2] * g_DeformSum_008ea5f0[10] + s->Binormal[1] * g_DeformSum_008ea5f0[6] + s->Binormal[0] * g_DeformSum_008ea5f0[2];
        d->Binormal[2] = fBinormal2;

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
