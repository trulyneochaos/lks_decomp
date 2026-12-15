// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804610A0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80317874(void *, void *);
extern void *fn_8031794C(void *, void *);
extern void *fn_80317994(void *, void *);
extern void *fn_8031779C(void *, void *);
extern void *fn_803177E4(void *, void *);
extern void *fn_803179DC(void *, void *);
extern int fn_800917BC(void *, int, void **, void **, void **, void **, void **, void **, int);
typedef struct {
    int filed;
    unsigned char pad[4];
    int flag;
    unsigned char opts;
    unsigned char pad2[0x4c];
    unsigned char* big;
    unsigned int mask;
    unsigned char pad3[0x1c];
    unsigned char mode;
} Ctx;
extern int fn_80333930(void *, int);
extern void *fn_8031782C(void *, void *);
extern void *fn_803178BC(void *, void *);
extern int fn_80333878(void *, int);
extern void fn_803339F4(void *, int);
extern void fn_803343CC(void *, int);
extern void fn_8033436C(void *, int);
extern void fn_80335BD0(void *, int, int, int, int, int, int);
extern void fn_803332F0(void *, int);
extern void fn_803333F0(void *, int);
extern void fn_803341C0(void *, int, void *);
extern void fn_8033427C(void *, int, int, int, int);
extern void fn_8033A05C(void *, int);
extern void fn_80339804(void *, int, int);
extern void fn_80339358(void *, int, int, int, int, int);
extern void fn_80339434(void *, int, int, int);
extern void fn_80339BB4(void *, int, int, int, int);
extern void fn_80339DBC(void *, int, int, int, int, int);
extern void fn_80339EE8(void *, int, int, int, int, int, int);
extern void fn_80339560(void *, int, int, int, int, int);
extern void fn_80339690(void *, int, int, int, int, int, int);
extern void fn_8033A378(void *, int);
extern void PSMTXIdentity(void *);
extern float lbl_80558CE8;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80091600(void *self, void *arg, int a, void *b)
{
    void *obj;
    void *r25, *r26, *r27, *r28, *r29, *r30;

    if (*(void **)arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x249, lbl_804610A0 + 0x14, lbl_804610A0 + 0x44);
    }
    obj = *(void **)arg;
    r25 = fn_80317874(obj, b);
    r26 = fn_8031794C(obj, b);
    r27 = fn_80317994(obj, b);
    r28 = fn_8031779C(obj, b);
    r29 = fn_803177E4(obj, b);
    r30 = fn_803179DC(obj, b);
    if (r25 == 0) OSReport(lbl_804610A0 + 0x6e);
    if (r26 == 0) OSReport(lbl_804610A0 + 0x77);
    if (r27 == 0) OSReport(lbl_804610A0 + 0x81);
    if (r28 == 0) OSReport(lbl_804610A0 + 0x8e);
    if (r29 == 0) OSReport(lbl_804610A0 + 0x96);
    if (r30 == 0) OSReport(lbl_804610A0 + 0x9e);
    if (fn_800917BC(self, a, &r25, &r26, &r27, &r28, &r29, &r30, 0) == 0) {
        OSReport(lbl_804610A0 + 0xa3);
    }
}
