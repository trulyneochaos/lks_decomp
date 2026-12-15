// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int unk00;
    unsigned char pad04[4];
    unsigned short unk08;
    unsigned char pad0a[0x16];
    unsigned short unk20;
    unsigned short unk22;
    unsigned int unk24;
    unsigned int unk28;
    unsigned char pad2c[0xc];
} Entry;

typedef struct {
    char pad[0x24];
    Entry *unk24;
    char pad2[0x1c50 - 0x28];
} UnkStruct;

extern void OSReport(const char *fmt, ...);
extern void *fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void fn_800994B4(void *p);
extern void fn_8023E110(void *a, unsigned short id, void *b);
extern char lbl_80477B08[];
extern char lbl_805562E0[];
extern void *memset(void *p, int c, unsigned int n);
void fn_8023FA34(UnkStruct *self, unsigned int id)
{
    Entry *e;
    int i;
    int found = 0;
    void *r;
    int idx = 0;

    e = self->unk24;
    for (i = 0; i < 0x32; i++) {
        if (e->unk22 != 0) {
            if (*(unsigned short *)((char *)e + 8) == id) {
                found = 1;
            }
        }
        e++;
    }
    if (found == 0) {
        fn_80059AB4();
        r = fn_8005E180();
        for (i = 0; i < 0x12c; i++) {
            Entry *f = (Entry *)((char *)self->unk24 + idx * 0xc);
            if (f->unk22 == 0) {
                *(unsigned short *)((char *)f + 0x20) = (unsigned short)id;
                *(unsigned short *)((char *)f + 0x22) = 1;
                memset((char *)f + 0x28, 0, 4);
                fn_800994B4(r);
                e = &self->unk24[idx];
                e->unk28 = (unsigned int)r;
                fn_8023E110((char *)self + 0x1c4c, *(unsigned short *)((char *)&self->unk24[idx] + 0x20), (char *)self + idx * 0x18 + 0x28);
                self->unk24->unk00++;
                return;
            }
            idx++;
        }
        if (r == 0) {
            OSReport(lbl_80477B08 + 0x17f, lbl_80477B08 + 0x7a, 0x327, lbl_805562E0, id, self->unk24->unk00);
        }
    }
}
