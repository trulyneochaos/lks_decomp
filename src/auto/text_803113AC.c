// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Cam {
    char pad0[0x70];
    unsigned int flags;
    float pos[3];
    float up[3];
    float tgt[3];
    float fov;
    float aspect;
    float near;
    float far;
    float m[0x14];
} Cam;

extern char lbl_8048B678[];
extern char lbl_80497333[];
extern char lbl_8049730C[];
extern const float lbl_8055E408;
extern const float lbl_8055E410;
extern const float lbl_8055E438;
extern const float lbl_8055E43C;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void C_MTXLookAt(void *mtx, const void *camPos, const void *camUp, const void *camTarget);
extern void C_MTXOrtho(void *m, float t, float b, float l, float r, float n, float f);
extern void PSVECNormalize(const void *src, void *dst);
extern void PSVECCrossProduct(const void *a, const void *b, void *out);
extern float fn_804514D0(float *out, float x);

void fn_803113AC(Cam *c)
{
    unsigned int ok;

    if (*(unsigned int *) c == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
    if (c->flags & 0x1) {
        if (c->pos[0] != c->tgt[0] || c->pos[1] != c->tgt[1] || c->pos[2] != c->tgt[2])
            ok = 1;
        else
            ok = 0;
        if (!ok)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x31e, lbl_8048B678 + 0x55, c->pos[0], c->pos[1], c->pos[2]);
        C_MTXLookAt(c, c->pos, c->up, c->tgt);
    }
}
