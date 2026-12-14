// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char *fn_802BD82C(void *, int);
extern int fn_802BD6A4(char *);
extern void *fn_8007342C(int, int);
extern void OSReport(const char *, ...);
extern char lbl_80483B88[];
extern char lbl_804AB998[];
int *fn_802BDC78(void *p, int key, int heap, int *count)
{
    char *node = fn_802BD82C(p, key);
    int *result = 0;
    if (node) {
        int n = fn_802BD6A4(node);
        result = fn_8007342C(n * 4, heap);
        if (result) {
            int i;
            for (i = 0; i < n; i++) {
                result[i] = *(short *)node;
                node = *(char **)(node + 12);
            }
            *count = n;
        } else {
            OSReport(lbl_80483B88 + 0xC7, lbl_804AB998);
        }
    }
    return result;
}
