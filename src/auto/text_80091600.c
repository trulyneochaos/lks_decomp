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
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80091600(void *self, void *arg, int a, void *b)
{
    void *r25, *r26, *r27, *r28, *r29, *r30;

    if (*(void **)arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x249, lbl_804610A0 + 0x14, lbl_804610A0 + 0x44);
    }
    r25 = fn_80317874(*(void **)arg, b);
    r26 = fn_8031794C(*(void **)arg, b);
    r27 = fn_80317994(*(void **)arg, b);
    r28 = fn_8031779C(*(void **)arg, b);
    r29 = fn_803177E4(*(void **)arg, b);
    r30 = fn_803179DC(*(void **)arg, b);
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
