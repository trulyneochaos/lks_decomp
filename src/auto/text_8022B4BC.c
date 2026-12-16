// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>
extern void fn_80068A54(void *);
extern void fn_80068F5C(void *, void *);
extern void fn_80069134(void *, int);
extern void fn_80069088(void *);
extern void fn_80068E30(void *, const char *);
extern int fn_800690C8(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern float fn_80457FEC(void *, const char *, unsigned int);
extern void fn_80068F48(void *, float, float, float, float);
extern void dtor_80457C74(void *, int);
extern char lbl_80499736[];
extern char lbl_80499703[];
extern char lbl_804996F2[];
extern char lbl_804996C0[];
extern char lbl_8047627C[];
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    char pad[4];
    char *str;
    short kind;
    char pad2[6];
    V4 v;
} Obj;
void fn_8022B4BC(Obj *self);

static inline int ptrIsValid(const void *p)
{
    unsigned int v = (unsigned int)p;
    int c0, c1, c2, c3, c4, c5, c6;

    c0 = c1 = c2 = c3 = c4 = c5 = c6 = 1;
    if ((v & 0xFF000000) == 0x80000000 || (v & 0xFF800000) == 0x81000000) c0 = 0;
    if (!c0 && (v & 0xF8000000) == 0x90000000) c1 = 0;
    if (!c1 && (v & 0xFF000000) == 0xC0000000) c2 = 0;
    if (!c2 && (v & 0xFF800000) == 0xC1000000) c3 = 0;
    if (!c3 && (v & 0xF8000000) == 0xD0000000) c4 = 0;
    if (!c4 && (v & 0xFFFFC000) == 0xE0000000) c5 = 0;
    if (!c5 && (v & 0xBF000000) == 0x40000000) c6 = 0;
    return c6;
}

void fn_8022B4BC(Obj *self)
{
    char buf[0x38];
    char *s;
    int ok, ok2;
    int b2, b3, b4, b5, b6, b7;
    float w;

    fn_80068A54(buf);
    fn_80068F5C(buf, (char *)self + 0x10);
    fn_80069134(buf, 1);
    fn_80069088(buf);
    fn_80068E30(buf, self->str);
    fn_800690C8(buf);
    s = self->str;
    ok = ((unsigned int)buf & 0xFF000000) != 0x80000000 &&
         ((unsigned int)buf & 0xFF800000) != 0x81000000 &&
         ((unsigned int)buf & 0xF8000000) != 0x90000000 &&
         ((unsigned int)buf & 0xFF000000) != 0xC0000000 &&
         ((unsigned int)buf & 0xFF800000) != 0xC1000000 &&
         ((unsigned int)buf & 0xF8000000) != 0xD0000000 &&
         ((unsigned int)buf & 0xFFFFC000) != 0xE0000000;
    if (ok == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499736, 0xde, lbl_80499703, buf);
    ok2 = ((unsigned int)s & 0xFF000000) != 0x80000000 &&
          ((unsigned int)s & 0xFF800000) != 0x81000000 &&
          ((unsigned int)s & 0xF8000000) != 0x90000000 &&
          ((unsigned int)s & 0xFF000000) != 0xC0000000 &&
          ((unsigned int)s & 0xFF800000) != 0xC1000000 &&
          ((unsigned int)s & 0xF8000000) != 0xD0000000 &&
          ((unsigned int)s & 0xFFFFC000) != 0xE0000000;
    if (ok2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804996F2, 0xdf, lbl_804996C0, s);
    w = fn_80457FEC(buf, s, strlen(s));
    fn_80068F48(buf, self->v.x, self->v.y + w, self->v.z, self->v.w);
    switch (self->kind) {
    case 1:
        fn_80068E30(buf, lbl_8047627C);
        break;
    case 2:
        fn_80068E30(buf, lbl_8047627C + 4);
        break;
    case 3:
        fn_80068E30(buf, lbl_8047627C + 0xb);
        break;
    }
    fn_800690C8(buf);
    dtor_80457C74(buf, 0);
}
