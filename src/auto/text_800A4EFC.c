// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    unsigned short a;
    unsigned short b;
    unsigned short c;
} Tri;

typedef struct {
    float x, y;
} Box2;

typedef struct {
    /* 0x020 */ unsigned int count;
} Vs;

typedef struct {
    /* 0x000 */ int unk_0;
    /* 0x004 */ void *unk_4;
    /* 0x008 */ void *unk_8;
    /* 0x00c */ Tri *unk_c;
    /* 0x010 */ void *unk_10;
} Ctx;

typedef struct {
    void *unk_0;
    void *unk_4;
    float *unk_8;
    float *unk_c;
    float *unk_10;
    float *unk_14;
    float *unk_18;
    float *unk_1c;
    float *unk_20;
    float *unk_24;
    float *unk_28;
    float *unk_2c;
    float *unk_30;
    float *unk_34;
    float *unk_38;
    float *unk_3c;
    float *unk_40;
    float *unk_44;
    float *unk_48;
    float *unk_4c;
    float *unk_50;
    Tri *unk_54;
} Entry;

extern int fn_800A7B60(Box2 *, Box2 *, Box2 *);
extern int fn_800A7CCC(Vec *, Vec *, Vec *, float, Vec *);
int fn_800A4EFC(Ctx *ctx, float radius, Vec *pos, Vec *unk, Entry *out, int max, int unk9, int unk10) {
    int count = 0;
    int i;
    int stride;
    Tri *tri;
    Box2 bc, bb, ba;
    int r;
    Vec *pv;

    if (max == 0) {
        return 0;
    }
    pv = (Vec *)ctx->unk_8;
    if (pv == 0) {
        return 0;
    }
    bb.x = pos->x - radius;
    bb.y = pos->y - radius;
    ba.x = pos->x + radius;
    ba.y = pos->y + radius;
    bc.x = pv->x;
    bc.y = pv->y;
    if (!fn_800A7B60(&bb, &bc, &ba)) {
        return 0;
    }
    for (stride = 0; stride < 4; stride++) {
        tri = ctx->unk_c;
        if (tri != 0) {
            for (i = 0; ; i++) {
                r = fn_800A7CCC((Vec *)((char *)pos + (tri->a << 4)), (Vec *)((char *)pos + (tri->b << 4)),
                                (Vec *)((char *)pos + (tri->c << 4)), radius, (Vec *)&out->unk_8);
                if (r != 0) {
                    out->unk_8 = (float *)(out->unk_54 + 1);
                    out->unk_c = (float *)((char *)out->unk_8 + 0x20);
                    out->unk_54 = tri;
                    out->unk_54 = tri;
                    count++;
                    if (count >= max) {
                        return count;
                    }
                }
                tri += 1;
                if ((unsigned int)i >= *(unsigned int *)((char *)ctx->unk_8 + 0x20)) {
                    break;
                }
            }
        }
        if (ctx->unk_10 != 0) {
            r = fn_800A4EFC(ctx, radius, pos, unk, (Entry *)((char *)out + count * 0x64), max - count, unk9,
                            unk10 + 1);
            count += r;
            if (count >= max) {
                return count;
            }
        }
        ctx++;
    }
    return count;
}
