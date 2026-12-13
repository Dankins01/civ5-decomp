// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast

extern "C" int __cdecl rand(void);
extern "C" double __cdecl sqrt(double);

// src: GUESS (confidence: medium) [0x00801cf0]
struct ParticleForce {
    float pos[3];
    float strength;
    float radius;
    float type;
    char pad[8];
};

// src: GUESS (confidence: medium) [0x00801cf0]
struct ParticleEmitterDef {
    char pad0[0x68];
    unsigned int flags;
    char pad6c[0x84 - 0x6c];
    float drag;
    char pad88[0xd0 - 0x88];
    float gravityScale;
    char padd4[0x114 - 0xd4];
    int numForces;
    ParticleForce* forces;
};

// src: GUESS (confidence: medium) [0x00801cf0]
struct ParticleSystem {
    char pad0[0x110];
    float transform[4][4];
    float gravity[3];
    char pad15c[0x164 - 0x15c];
    ParticleEmitterDef* def;
    char pad168[0x16c - 0x168];
    ParticleForce attractors[8];
    char pad26c[0x2c4 - 0x26c];
    float prevTransform[4][4];
    char pad304[0x330 - 0x304];
    float scale;
};

// src: GUESS (confidence: medium) [0x00801cf0]
struct Particle {
    char pad0[0x20];
    float pos[3];
    char pad2c[4];
    float vel[3];
    char pad3c[0x7c - 0x3c];
    ParticleSystem* sys;
};

// src: GUESS (confidence: medium) [0x00801cf0]
void __cdecl UpdateParticleForces(Particle* p, float dt)
{
    float v0[4];
    float pM[4][4];
    float vFalloff;
    float radius;
    float* tmpPos;
    ParticleSystem* vSys;
    float rel[4];
    float dv[3];
    float vDist;
    float tmpGrav[3];
    float pStrength;
    int curI;
    float vGravScale;
    float accel[4];
    float drag[3];
    float forceTmp[4];

    vSys = p->sys;
    tmpPos = &p->pos[0];
    accel[0] = 0.0f;
    accel[1] = 0.0f;
    accel[2] = 0.0f;

    if (vSys->def->flags & 0x20000) {
        v0[0] = p->pos[0];
        v0[1] = p->pos[1];
        v0[2] = p->pos[2];
        v0[3] = 1.0f;
        {
            float* dst = &pM[0][0];
            const float* src = &vSys->prevTransform[0][0];
            *dst++ = *src++; *dst++ = *src++; *dst++ = *src++; *dst++ = *src++;
            *dst++ = *src++; *dst++ = *src++; *dst++ = *src++; *dst++ = *src++;
            *dst++ = *src++; *dst++ = *src++; *dst++ = *src++; *dst++ = *src++;
            *dst++ = *src++; *dst++ = *src++; *dst++ = *src++; *dst = *src;
        }
        {
            float tx, fC10, curC01, fC02, vC22, pTy, tmpC11, detVec, c00, invDet3, vTz, vC21, theC12, c20;
            c00 = pM[1][1] * pM[2][2] - pM[2][1] * pM[1][2];
            curC01 = -(pM[0][1] * pM[2][2] - pM[2][1] * pM[0][2]);
            fC02 = pM[0][1] * pM[1][2] - pM[1][1] * pM[0][2];
            fC10 = -(pM[1][0] * pM[2][2] - pM[2][0] * pM[1][2]);
            tmpC11 = pM[0][0] * pM[2][2] - pM[2][0] * pM[0][2];
            theC12 = -(pM[0][0] * pM[1][2] - pM[1][0] * pM[0][2]);
            c20 = pM[1][0] * pM[2][1] - pM[2][0] * pM[1][1];
            vC21 = -(pM[0][0] * pM[2][1] - pM[2][0] * pM[0][1]);
            vC22 = pM[0][0] * pM[1][1] - pM[1][0] * pM[0][1];
            detVec = c00 * pM[0][0] + curC01 * pM[1][0] + fC02 * pM[2][0];
            if (detVec == 0.0) {
                float* id = &pM[0][0];
                *id++ = 1.0f; *id++ = 0.0f; *id++ = 0.0f; *id++ = 0.0f;
                *id++ = 0.0f; *id++ = 1.0f; *id++ = 0.0f; *id++ = 0.0f;
                *id++ = 0.0f; *id++ = 0.0f; *id++ = 1.0f; *id++ = 0.0f;
                *id++ = 0.0f; *id++ = 0.0f; *id++ = 0.0f; *id = 1.0f;
            } else {
                invDet3 = 1.0f / detVec;
                pM[0][0] = invDet3 * c00;
                pM[0][1] = invDet3 * curC01;
                pM[0][2] = invDet3 * fC02;
                pM[1][0] = invDet3 * fC10;
                pM[1][1] = invDet3 * tmpC11;
                pM[1][2] = invDet3 * theC12;
                pM[2][0] = invDet3 * c20;
                pM[2][1] = invDet3 * vC21;
                pM[2][2] = invDet3 * vC22;
                tx = -pM[3][0];
                pTy = -pM[3][1];
                vTz = -pM[3][2];
                pM[3][0] = tx * pM[0][0] + pTy * pM[1][0] + vTz * pM[2][0];
                pM[3][1] = tx * pM[0][1] + pTy * pM[1][1] + vTz * pM[2][1];
                pM[3][2] = tx * pM[0][2] + pTy * pM[1][2] + vTz * pM[2][2];
                pM[0][3] = pM[1][3] = pM[2][3] = 0.0f;
                pM[3][3] = 1.0f;
            }
        }
        {
            float vX, fY, z, w;
            vX = v0[0] * pM[0][0] + v0[1] * pM[1][0] + v0[2] * pM[2][0] + v0[3] * pM[3][0];
            fY = v0[0] * pM[0][1] + v0[1] * pM[1][1] + v0[2] * pM[2][1] + v0[3] * pM[3][1];
            z = v0[0] * pM[0][2] + v0[1] * pM[1][2] + v0[2] * pM[2][2] + v0[3] * pM[3][2];
            w = v0[0] * pM[0][3] + v0[1] * pM[1][3] + v0[2] * pM[2][3] + v0[3] * pM[3][3];
            v0[0] = vX; v0[1] = fY; v0[2] = z; v0[3] = w;
        }
        {
            float vX, fY, z, w;
            vX = v0[0] * vSys->transform[0][0] + v0[1] * vSys->transform[1][0] + v0[2] * vSys->transform[2][0] + v0[3] * vSys->transform[3][0];
            fY = v0[0] * vSys->transform[0][1] + v0[1] * vSys->transform[1][1] + v0[2] * vSys->transform[2][1] + v0[3] * vSys->transform[3][1];
            z = v0[0] * vSys->transform[0][2] + v0[1] * vSys->transform[1][2] + v0[2] * vSys->transform[2][2] + v0[3] * vSys->transform[3][2];
            w = v0[0] * vSys->transform[0][3] + v0[1] * vSys->transform[1][3] + v0[2] * vSys->transform[2][3] + v0[3] * vSys->transform[3][3];
            v0[0] = vX; v0[1] = fY; v0[2] = z; v0[3] = w;
        }
        p->pos[0] = v0[0];
        p->pos[1] = v0[1];
        p->pos[2] = v0[2];
        {
            float vX, fY, z;
            vX = p->vel[0] * pM[0][0] + p->vel[1] * pM[1][0] + p->vel[2] * pM[2][0];
            fY = p->vel[0] * pM[0][1] + p->vel[1] * pM[1][1] + p->vel[2] * pM[2][1];
            p->vel[2] = p->vel[0] * pM[0][2] + p->vel[1] * pM[1][2] + p->vel[2] * pM[2][2];
            p->vel[0] = vX; p->vel[1] = fY;
        }
        {
            float vX, fY, z;
            vX = p->vel[0] * vSys->transform[0][0] + p->vel[1] * vSys->transform[1][0] + p->vel[2] * vSys->transform[2][0];
            fY = p->vel[0] * vSys->transform[0][1] + p->vel[1] * vSys->transform[1][1] + p->vel[2] * vSys->transform[2][1];
            p->vel[2] = p->vel[0] * vSys->transform[0][2] + p->vel[1] * vSys->transform[1][2] + p->vel[2] * vSys->transform[2][2];
            p->vel[0] = vX; p->vel[1] = fY;
        }
    }

    for (curI = 0; curI < 8; curI++) {
        if (vSys->attractors[curI].strength == 0.0)
            continue;
        radius = vSys->attractors[curI].radius;
        pStrength = vSys->attractors[curI].strength;
        rel[0] = p->pos[0] - vSys->transform[3][0];
        rel[1] = p->pos[1] - vSys->transform[3][1];
        rel[2] = p->pos[2] - vSys->transform[3][2];
        forceTmp[0] = vSys->attractors[curI].pos[0] - rel[0];
        forceTmp[1] = vSys->attractors[curI].pos[1] - rel[1];
        forceTmp[2] = vSys->attractors[curI].pos[2] - rel[2];
        vDist = (float)sqrt(forceTmp[0] * forceTmp[0] + forceTmp[1] * forceTmp[1] + forceTmp[2] * forceTmp[2]);
        if (vDist <= radius)
            vFalloff = 1.0f / (vDist * vDist);
        else
            vFalloff = 0.0f;
        if (vSys->attractors[curI].type == 4.0) {
            forceTmp[0] = vSys->attractors[curI].pos[0] * pStrength;
            forceTmp[1] = vSys->attractors[curI].pos[1] * pStrength;
            forceTmp[2] = vSys->attractors[curI].pos[2] * pStrength;
        } else if (vSys->attractors[curI].type == 1.0) {
            forceTmp[0] = forceTmp[0] * vFalloff * pStrength;
            forceTmp[1] = forceTmp[1] * vFalloff * pStrength;
            forceTmp[2] = forceTmp[2] * vFalloff * pStrength;
        } else if (vSys->attractors[curI].type == 0.0) {
            forceTmp[0] = -vFalloff * forceTmp[0] * pStrength;
            forceTmp[1] = -vFalloff * forceTmp[1] * pStrength;
            forceTmp[2] = -vFalloff * forceTmp[2] * pStrength;
        } else if (vSys->attractors[curI].type == 2.0) {
            if (vDist <= radius) {
                forceTmp[0] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[1] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[2] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[0] = forceTmp[0] * pStrength;
                forceTmp[1] = forceTmp[1] * pStrength;
                forceTmp[2] = forceTmp[2] * pStrength;
            } else {
                forceTmp[0] = 0.0f;
                forceTmp[1] = 0.0f;
                forceTmp[2] = 0.0f;
            }
        }
        accel[0] = accel[0] + forceTmp[0];
        accel[1] = accel[1] + forceTmp[1];
        accel[2] = accel[2] + forceTmp[2];
    }

    for (curI = 0; curI < vSys->def->numForces; curI++) {
        if (vSys->def->forces[curI].strength == 0.0)
            continue;
        radius = vSys->def->forces[curI].radius * vSys->scale;
        pStrength = vSys->def->forces[curI].strength * vSys->scale * vSys->scale;
        rel[0] = p->pos[0] - vSys->transform[3][0];
        rel[1] = p->pos[1] - vSys->transform[3][1];
        rel[2] = p->pos[2] - vSys->transform[3][2];
        {
            float vX, fY, z;
            vX = vSys->def->forces[curI].pos[0] * vSys->transform[0][0] + vSys->def->forces[curI].pos[1] * vSys->transform[1][0] + vSys->def->forces[curI].pos[2] * vSys->transform[2][0];
            fY = vSys->def->forces[curI].pos[0] * vSys->transform[0][1] + vSys->def->forces[curI].pos[1] * vSys->transform[1][1] + vSys->def->forces[curI].pos[2] * vSys->transform[2][1];
            forceTmp[2] = vSys->def->forces[curI].pos[0] * vSys->transform[0][2] + vSys->def->forces[curI].pos[1] * vSys->transform[1][2] + vSys->def->forces[curI].pos[2] * vSys->transform[2][2];
            forceTmp[0] = vX; forceTmp[1] = fY;
        }
        forceTmp[0] = forceTmp[0] - rel[0];
        forceTmp[1] = forceTmp[1] - rel[1];
        forceTmp[2] = forceTmp[2] - rel[2];
        vDist = (float)sqrt(forceTmp[0] * forceTmp[0] + forceTmp[1] * forceTmp[1] + forceTmp[2] * forceTmp[2]);
        if (vDist <= radius)
            vFalloff = 1.0f / (vDist * vDist);
        else
            vFalloff = 0.0f;
        if (vSys->def->forces[curI].type == 1.0) {
            forceTmp[0] = forceTmp[0] * vFalloff * pStrength;
            forceTmp[1] = forceTmp[1] * vFalloff * pStrength;
            forceTmp[2] = forceTmp[2] * vFalloff * pStrength;
        } else if (vSys->def->forces[curI].type == 0.0) {
            forceTmp[0] = -vFalloff * forceTmp[0] * pStrength;
            forceTmp[1] = -vFalloff * forceTmp[1] * pStrength;
            forceTmp[2] = -vFalloff * forceTmp[2] * pStrength;
        } else if (vSys->def->forces[curI].type == 2.0) {
            if (vDist <= radius) {
                forceTmp[0] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[1] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[2] = (float)(2.0 * (rand() % 100) * 0.01f + -1.0);
                forceTmp[0] = forceTmp[0] * pStrength;
                forceTmp[1] = forceTmp[1] * pStrength;
                forceTmp[2] = forceTmp[2] * pStrength;
            } else {
                forceTmp[0] = 0.0f;
                forceTmp[1] = 0.0f;
                forceTmp[2] = 0.0f;
            }
        }
        accel[0] = accel[0] + forceTmp[0];
        accel[1] = accel[1] + forceTmp[1];
        accel[2] = accel[2] + forceTmp[2];
    }

    vGravScale = vSys->def->gravityScale * dt;
    tmpGrav[0] = vSys->gravity[0] * vGravScale;
    tmpGrav[1] = vSys->gravity[1] * vGravScale;
    tmpGrav[2] = vSys->gravity[2] * vGravScale;
    drag[0] = p->vel[0] * vSys->def->drag;
    drag[1] = p->vel[1] * vSys->def->drag;
    drag[2] = p->vel[2] * vSys->def->drag;
    accel[0] = accel[0] + drag[0];
    accel[1] = accel[1] + drag[1];
    accel[2] = accel[2] + drag[2];
    accel[0] = accel[0] * dt;
    accel[1] = accel[1] * dt;
    accel[2] = accel[2] * dt;
    p->vel[0] = p->vel[0] + accel[0];
    p->vel[1] = p->vel[1] + accel[1];
    p->vel[2] = p->vel[2] + accel[2];
    dv[0] = p->vel[0] * dt;
    dv[1] = p->vel[1] * dt;
    dv[2] = p->vel[2] * dt;
    p->vel[0] = p->vel[0] + tmpGrav[0];
    p->vel[1] = p->vel[1] + tmpGrav[1];
    p->vel[2] = p->vel[2] + tmpGrav[2];
    tmpPos[0] = tmpPos[0] + dv[0];
    tmpPos[1] = tmpPos[1] + dv[1];
    tmpPos[2] = tmpPos[2] + dv[2];
}
