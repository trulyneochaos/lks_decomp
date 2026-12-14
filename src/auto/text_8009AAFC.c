// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef char *(*GetFn)(void *, int);
extern char *fn_80072E20(void *heap, int size);
extern void fn_8008D3D8(char *dst, char *src, unsigned int n);
extern int OSReport(const char *, ...);
extern const char lbl_804615C3[];
int fn_8009AAFC(char **out, char *heap, char *src, int size, int flag)
{
    (void)size;
    if (*(int *)src != 0) {
        *(int *)(out + 1) = *(int *)(src + 4);
        if (flag == 0) {
            *out = (*(GetFn *)(*(char **)(heap + 0x20) + 0xc))(heap, *(int *)(src + 4));
        } else {
            *out = fn_80072E20(heap, *(int *)(src + 4));
        }
        if (*out != 0) {
            fn_8008D3D8(*out, *(char **)src, (unsigned int)*(int *)(src + 4));
            return 1;
        }
        OSReport(lbl_804615C3, *(int *)(src + 4));
    }
    return 0;
}
