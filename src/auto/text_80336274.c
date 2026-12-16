// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048DE18[];
extern char lbl_804AF856[];
extern char lbl_804AF83C[];
extern char lbl_8049B970[];
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80556D30;
extern char lbl_80555744;
extern char lbl_80556CEC;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80333878(int *, int);
extern int fn_803364F8(int **);
extern int fn_8033A734(int *, int *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern int fn_8033A570(int *, int *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void fn_803339F4(int *, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, int, int, int, int, unsigned int);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern void GXInitTexObjLOD(void *, int, int, float, float, float, int, int, int);
void fn_80336274(int **self, int *a, int b)
{
    int tex;
    int *d;
    int data;
    int fmt;
    int wrapS;
    int wrapT;
    int mip;
    unsigned short w;
    unsigned short h;
    int bunch;
    unsigned char b0, b1;
    int b2;

    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF856, 0x230, lbl_804AF83C, lbl_8049B970, &lbl_80556D30);
    }
    d = self[0];
    if (*a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556CEC);
    }
    d[2] = *a;
    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF856, 0x230, lbl_804AF83C, lbl_8049B970, &lbl_80556D30);
    }
    if (self[0][4] < 0 || self[0][4] > 7) {
        if (self[0] == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AF856, 0x230, lbl_804AF83C, lbl_8049B970, &lbl_80556D30);
        }
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xbab, lbl_8048DE18 + 0x50f, d[4], 0, 7);
    }
    tex = fn_80333878(a, d[4]);
    if (fn_803364F8(self) != 0) {
        fn_8033A734(a, &data, &w, &h, &bunch, &wrapS, &wrapT, &mip);
        GXInitTexObjCI((void *)tex, (void *)data, w, h, bunch, wrapS, wrapT, mip, 0);
    } else {
        fn_8033A570(a, &data, &w, &h, &bunch, &wrapS, &wrapT, &mip);
        GXInitTexObj((void *)tex, (void *)data, w, h, bunch, wrapS, wrapT, mip);
    }
    GXInitTexObjLOD((void *)tex, d[4], d[5], *(float *)&mip, *(float *)&wrapT, *(float *)((char *)d + 0x1c),
                    b0, b1, b2);
}
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    unsigned char unk30;
    unsigned char unk31;
} Obj;
