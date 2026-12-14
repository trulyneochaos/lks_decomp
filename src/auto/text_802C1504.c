// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct TexMap {
    void *image;
    void *palette;
    unsigned short width;
    unsigned short height;
    float minLOD;
    float maxLOD;
    unsigned short lodBias;
    unsigned short paletteEntryNum;
    unsigned int bits;
};
#pragma cplusplus reset

extern void fn_80079C94(void *, int);
extern void fn_802124EC(char *, int);
extern int fn_80166CB8(void *, int);
extern void *fn_80166D34(void *, void *);
extern void fn_80165250(char *, char *, const char *);
extern int fn_801655CC(void *, void *, int, void **);
extern void fn_80165370(char *, int, const char *);
extern void *fn_80169180(void);
extern const char lbl_80483E60[];
extern char lbl_804D8578[];
void fn_802C1504(char *self)
{
    void *obj;
    void *tex;
    struct TexMap map;
    int flags;
    float f[2];

    self[0xC] = 0;
    fn_80079C94(lbl_804D8578, self[0x47]);
    self[0x42] = 0;
    fn_802124EC((char *)fn_80169180() + 0x25C, 0);
    obj = (void *)fn_80166CB8(*(void **)(self + 4), 3);
    if (obj != 0) {
        tex = fn_80166D34(*(void **)(self + 4), (void *)(lbl_80483E60 + 0x1C));
        if (tex != 0) {
            fn_801655CC(&map, tex, 0, 0);
            flags = map.bits & 0x3FFFF;
            flags |= 0x10000;
            map.bits = flags;
            f[1] = (float)map.width;
            f[0] = (float)map.height;
            fn_80165250(obj, (char *)f, lbl_80483E60 + 0x2B);
            fn_801655CC(obj, (char *)lbl_80483E60 + 0x2B, 0, &tex);
            fn_80165370(obj, 0xFF, lbl_80483E60 + 0x35);
        }
    }
}
