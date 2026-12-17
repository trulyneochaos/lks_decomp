// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float start, duration;
    void *texture;
    int textured, mode;
    float base[13], pad[13], delta[13];
} Entry801B3BC4;

typedef struct {
    Entry801B3BC4 *entries;
    int count;
    float t, total;
    int unk10, type;
    unsigned char clear;
} Mgr801B3BC4;

extern char lbl_804D846C[];
extern const double lbl_8055B8A0;
extern const double lbl_8055B898;
extern const float lbl_8055B88C;
extern const float lbl_8055B888;
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);
extern void GXSetColorUpdate(int);
extern void GXSetAlphaUpdate(int);
extern void GXSetZMode(int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetCullMode(int);
extern void fn_802B9620(void);
extern void fn_8018A8E4(void);
extern void fn_801AD540(void *);
extern void fn_801AD5A8(void *);
extern void fn_801AD770(void *, float, float, float);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD78C(void *, float, float, float);
extern void fn_801AD60C(void *);
extern char *fn_801AD86C(void *);
extern void GXLoadPosMtxImm(void *, int);
extern void fn_802E872C(void);
extern void fn_8018877C(unsigned char, unsigned char, unsigned char, unsigned char);
extern void fn_802E87A0(void);
extern void fn_801AD38C(void *);
extern void fn_801AD3D4(void *);
extern void fn_801AD530(void *, float, float, float);
extern void fn_801AD48C(void *);
extern void *fn_801AD538(void *);
extern void GXLoadTexMtxImm(void *, int, int);
extern void GXLoadTexObj(void *, int);
extern void fn_803C21AC(void *, int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void fn_8018A6D4(unsigned char, unsigned char, unsigned char, unsigned char);

void fn_801B3BC4(Mgr801B3BC4 *m)
{
    unsigned short w, h;
    int i;
    char mat[0x180];
    if (m->type == 4) return;
    w = fn_800721DC(lbl_804D846C);
    h = fn_800721E4(lbl_804D846C);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetZMode(1, 7, 0);
    GXSetAlphaCompare(7, 255, 0, 7, 255);
    GXSetCullMode(0);
    fn_802B9620();
    fn_8018A8E4();
    if (m->clear) {
        unsigned short x = fn_800721DC(lbl_804D846C);
        unsigned short y = fn_800721E4(lbl_804D846C);
        char bg[0x180];
        fn_801AD540(bg);
        fn_801AD5A8(bg);
        fn_801AD770(bg, x, y, lbl_8055B88C);
        fn_801AD75C(bg, x / 2, y / 2, lbl_8055B88C);
        fn_801AD60C(bg);
        GXLoadPosMtxImm(fn_801AD86C(bg), 0);
        fn_802E872C();
        fn_8018877C(0, 0, 0, 255);
    }
    for (i = 0; i < m->count; i++) {

        float t = m->total - m->entries[i].start;
        if (t < lbl_8055B88C) continue;
        if (t > m->entries[i].duration) t = m->entries[i].duration;
        if (lbl_8055B88C == m->entries[i].duration) t = lbl_8055B888;
        fn_801AD540(mat);
        fn_801AD5A8(mat);
        fn_801AD770(mat, w * (t * m->entries[i].delta[0] + m->entries[i].base[0]), h * (t * m->entries[i].delta[1] + m->entries[i].base[1]), lbl_8055B88C);
        fn_801AD75C(mat, (t * m->entries[i].delta[2] + m->entries[i].base[2]), (t * m->entries[i].delta[3] + m->entries[i].base[3]), lbl_8055B88C);
        fn_801AD78C(mat, (t * m->entries[i].delta[4] + m->entries[i].base[4]), (t * m->entries[i].delta[5] + m->entries[i].base[5]), (t * m->entries[i].delta[6] + m->entries[i].base[6]));
        fn_801AD60C(mat);
        GXLoadPosMtxImm(fn_801AD86C(mat), 0);
        if (!m->entries[i].textured) {
            fn_802E872C();
            fn_8018877C((unsigned char)(t * m->entries[i].delta[9] + m->entries[i].base[9]),
                (unsigned char)(t * m->entries[i].delta[10] + m->entries[i].base[10]),
                (unsigned char)(t * m->entries[i].delta[11] + m->entries[i].base[11]),
                (unsigned char)(t * m->entries[i].delta[12] + m->entries[i].base[12]));
        } else {
            char tex[0xc0];
            fn_802E87A0();
            fn_801AD38C(tex);
            fn_801AD3D4(tex);
            if (!m->entries[i].mode)
                fn_801AD530(tex, (t * m->entries[i].delta[7] + m->entries[i].base[7]), (t * m->entries[i].delta[8] + m->entries[i].base[8]), lbl_8055B888);
            else
                fn_801AD530(tex, (t * m->entries[i].delta[0] + m->entries[i].base[0]), (t * m->entries[i].delta[1] + m->entries[i].base[1]), lbl_8055B888);
            fn_801AD48C(tex);
            GXLoadTexMtxImm(fn_801AD538(tex), 30, 0);
            GXLoadTexObj(m->entries[i].texture, 0);
            fn_803C21AC(m->entries[i].texture, 1, 1);
            GXSetTexCoordGen2(0, 0, 4, 30, 0, 125);
            fn_8018A6D4((unsigned char)(t * m->entries[i].delta[9] + m->entries[i].base[9]),
                (unsigned char)(t * m->entries[i].delta[10] + m->entries[i].base[10]),
                (unsigned char)(t * m->entries[i].delta[11] + m->entries[i].base[11]),
                (unsigned char)(t * m->entries[i].delta[12] + m->entries[i].base[12]));
        }
    }
}
