// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static const unsigned char *FindIter(const unsigned char *it, const unsigned char *end, int v)
{
    while (it != end) {
        if (*(const signed char *)it == v)
            break;
        it++;
    }
    return it;
}

static inline void GetAmb8032370C(char *self, int idx, unsigned char *pAmb)
{
    int amb = *(signed char *)(self + 0x2434 + idx * 0xc);
    if (amb < 0) {
        pAmb[3] = 0xff;
        pAmb[2] = 0xff;
        pAmb[1] = 0xff;
        pAmb[0] = 0xff;
    } else {
        pAmb[0] = *(unsigned char *)(self + 0x222c + amb * 4);
        pAmb[1] = *(unsigned char *)(self + 0x222d + amb * 4);
        pAmb[2] = *(unsigned char *)(self + 0x222e + amb * 4);
        pAmb[3] = *(unsigned char *)(self + 0x222f + amb * 4);
    }
}

#define FindNext(it, end, v) \
    for (; (it) != (end); (it)++) \
        if ((int)*(const signed char *)(it) == (v)) \
            break;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void GXLoadLightObjImm(const void *light, unsigned int id);
extern char lbl_8048C9C8[];
extern signed char lbl_80556C38;
typedef struct Light8032370C {
    unsigned char pad[0x2c];
    unsigned int val;
    unsigned char pad2[0x10];
} Light8032370C;
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8032370C(char *self, int idx, int *p1, int *p2, int *p3, int *p4, unsigned char *pAmb)
{
    int sel;
    int one;
    int i;
    const unsigned char *end;
    const unsigned char *it;
    char *lightSet;
    char *light;

    if (idx < 0 || idx >= 0x80) {
        if (p1)
            *p1 = 0;
        if (p2)
            *p2 = 0;
        if (p3)
            *p3 = 0;
        if (p4)
            *p4 = 0;
        if (pAmb) {
            pAmb[3] = 0xff;
            pAmb[2] = 0xff;
            pAmb[1] = 0xff;
            pAmb[0] = 0xff;
        }
        return;
    }

    if (pAmb) {
        int amb = *(signed char *)(self + 0x2434 + idx * 0xc);
        if (amb < 0) {
            pAmb[3] = 0xff;
            pAmb[2] = 0xff;
            pAmb[1] = 0xff;
            pAmb[0] = 0xff;
        } else {
            pAmb[0] = *(unsigned char *)(self + 0x222c + amb * 4);
            pAmb[1] = *(unsigned char *)(self + 0x222d + amb * 4);
            pAmb[2] = *(unsigned char *)(self + 0x222e + amb * 4);
            pAmb[3] = *(unsigned char *)(self + 0x222f + amb * 4);
        }
    }

    if (*(int *)(self + 0x10) == idx) {
        if (p1)
            *p1 = *(int *)(self + 0x14);
        if (p2)
            *p2 = *(int *)(self + 0x18);
        if (p3)
            *p3 = *(int *)(self + 0x1c);
        if (p4)
            *p4 = *(int *)(self + 0x20);
        return;
    }

    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x20) = 0;
    *(int *)(self + 0x10) = idx;

    lightSet = self + 0x242c + idx * 0xc;
    one = 1;
    sel = 0;
    end = (const unsigned char *)self + 0x2c;
    it = (const unsigned char *)self + 0x24;
    for (i = 0; i < 8; i++) {
        unsigned char c = *(unsigned char *)(lightSet + i);
        if ((signed char)c >= 0) {
            light = self + 0x2c + (int)c * 0x44;
            if (*(unsigned int *)light & 4) {
                char *f;
                for (f = (char *)self + 0x24; f != (char *)end; f++) {
                    if (*(const signed char *)f == (int)c)
                        break;
                }
                if (f != (char *)end) {
                    GXLoadLightObjImm(light + 0x30, one << (f - (self + 0x24)));
                    *(signed char *)f = c;
                } else {
                    for (f = (char *)self + 0x24; f != (char *)end; f++) {
                        if (*(const signed char *)f == lbl_80556C38)
                            break;
                    }
                    if (f == (char *)end) {
                        if (sel == 8)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x607, lbl_8048C9C8 + 0xe7);
                        f = self + 0x24 + sel;
                    }
                    GXLoadLightObjImm(light + 0x30, one << (f - (self + 0x24)));
                    *(signed char *)f = c;
                    sel++;
                }
            } else {
                int id = one << sel;
                unsigned int df = *(unsigned int *)light;
                if (df & 2) {
                    if (!(df & 0x10))
                        *(unsigned int *)(self + 0x1c) |= id;
                    if (!(df & 0x20))
                        *(unsigned int *)(self + 0x20) |= id;
                } else {
                    if (!(df & 0x10))
                        *(unsigned int *)(self + 0x14) |= id;
                    if (!(df & 0x20))
                        *(unsigned int *)(self + 0x18) |= id;
                }
            }
        }
    }

    if (p1)
        *p1 = *(int *)(self + 0x14);
    if (p2)
        *p2 = *(int *)(self + 0x18);
    if (p3)
        *p3 = *(int *)(self + 0x1c);
    if (p4)
        *p4 = *(int *)(self + 0x20);
}
#pragma pop
#define FindIter(it, end, v) for (; (it) != (end); (it)++) if ((int)*(const signed char *)(it) == (v)) break
