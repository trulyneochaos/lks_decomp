// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006D868(char *p);
extern void fn_8006D938(char *p);
extern int fn_8006D96C(char *self, const char *path, int mode);
extern void fn_8006E0C8(char *p, int v);
extern void fn_8006E0D0(char *p, int v);
extern void fn_8006DC94(char *self, unsigned int value);
extern void fn_8006DB70(char *self);
extern void fn_8006DB10(char *p);
extern void dtor_8006D89C(char *p, int f);
extern void DCStoreRange(void *p, unsigned int size);
extern void OSReport(const char *fmt, ...);
extern char lbl_8045EEF8[];
extern char lbl_80497C70[];
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

unsigned char *fn_8006E654(char *self, const char *path, void *obj,
                           unsigned char **out, int loadSize, int *flag)
{
    char work[0xf8];
    int handle;
    int size;

    if (flag != 0) {
        *flag = 0;
    }
    if (path == 0) {
        return 0;
    }
    if (*path == 0) {
        OSReport(lbl_8045EEF8 + 0x30);
        return 0;
    }
    fn_8006D868(work);
    fn_8006D938(work);
    if (fn_8006D96C(work, path, *(int *)(self + 0x8)) != 0) {
        if (loadSize == 0) {
            size = *(int *)(work + 0x9c);
            handle = ((int (*)(void *, int))(*(void ***)obj)[3])(obj, size);
        } else {
            size = loadSize;
            handle = size;
        }
        fn_8006E0C8(work, (int)out);
        fn_8006E0D0(work, handle);
        fn_8006DC94(work, (unsigned int)size);
        fn_8006DB70(work);
        fn_8006DB10(work);
        if (*(unsigned int *)(work + 0xa4) < 1) {
            if (out != 0) {
                if (loadSize == 0) {
                    *out = (unsigned char *)*(unsigned int *)(work + 0x9c);
                } else {
                    *out = (unsigned char *)loadSize;
                }
            }
            DCStoreRange(self, *(unsigned int *)(work + 0xa0));
            OSReport(lbl_8045EEF8 + 0x58, lbl_80497C70, path, *(unsigned int *)(work + 0xa0));
            dtor_8006D89C(work, -1);
            return (unsigned char *)self;
        }
        ((void (*)(void *, int))(*(void ***)obj)[5])(obj, handle);
        dtor_8006D89C(work, -1);
        return 0;
    }
    OSReport(lbl_8045EEF8 + 0x66, lbl_80497C70, path);
    dtor_8006D89C(work, -1);
    return 0;
}
#pragma use_lmw_stmw on
