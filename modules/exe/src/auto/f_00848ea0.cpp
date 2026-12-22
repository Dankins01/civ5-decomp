// The name of a vertex component (position, normal, texture coordinates and so on) from its id;
// null for an id that has no name.

// src: GUESS (confidence: low) [0x00848ea0]
const char* GetVertexComponentName_00848ea0(int iComponent)
{
    switch (iComponent)
    {
    case 0: return "Position";
    case 8: return "BoneWeights";
    case 10: return "BoneIndices";
    case 1: return "Normal";
    case 12: return "Tangent";
    case 13: return "Binormal";
    case 2: return "TextureCoordinates0";
    case 3: return "TextureCoordinates1";
    case 4: return "TextureCoordinates2";
    case 5: return "TextureCoordinates3";
    case 6: return "DiffuseColor0";
    case 7: return "DiffuseColor1";
    }
    return 0;
}
