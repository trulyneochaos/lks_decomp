// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800EBDF8(void *, int);
extern char *fn_8011F060(char *, int);
extern void fn_8011F07C(void *);
extern char *lbl_80473900[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473910[];
extern char *lbl_80555040;
typedef struct { char *p[4]; } Tab801F577C;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void **lbl_80557778;
int fn_801F577C(char *arg, int flag)
{
    char buf[0x40];
    char buf2[0x40];
    char *name;
    void *obj;

    if (*(int *)arg == 0) {
        name = *(char **)(arg + 4);
    } else {
        sprintf(buf2, lbl_8049D6D8, ((char **)lbl_80473900)[*(int *)arg]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((void *)lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        name = 0;
    }

    obj = *(void **)lbl_80557778;
    if (obj != 0) {
        char *p = fn_8011F060(obj, 0);
        if (name != 0) {
            sprintf(buf, lbl_80473910 + 0x49, p);
            (*(void (**)(void *, char *, int))(*(char **)obj + 0x4c))(obj, buf, 0x10);
        } else {
            (*(void (**)(void *, char *, int))(*(char **)obj + 0x4c))(obj, p, 0x10);
        }
        if (flag >= 2) {
            fn_8011F07C(obj);
            if (*(int *)(arg + 8) == 3 && *(int *)(arg + 0xc) != 0 && *(int *)*(int *)(arg + 0xc) == 0) {
                *(int *)(*(int *)(arg + 0xc) + 4) = 0;
            }
        }
        fn_800EBDF8(obj, 1);
    }
    return 1;
}
