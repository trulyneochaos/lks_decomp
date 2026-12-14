// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_800FD3C8(void *p, unsigned int i);
extern unsigned int fn_80100968(char *p);
extern void fn_800FD7D0(void *p, void *q);
extern void OSReport(const char *fmt, ...);
void fn_800FD6E8(void *p)
{
    int i;
    int n = 0;
    for (i = 0; (unsigned int)i < *(unsigned int *)((char *)p + 8); i++) {
        void *o = fn_800FD3C8(p, i);
        if (fn_80100968(o) != 0) {
            fn_800FD7D0(p, fn_800FD3C8(p, i));
            n++;
        }
    }
    if (n != 0) {
        OSReport("lbl_80465786" + 0x26, n);
    }
}
#pragma pop

static const char lbl_80465786[] = "ERROR!! CMapBuildingObject RangeOvern\0DelNum:%d\n";

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

