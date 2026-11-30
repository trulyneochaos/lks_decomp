// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_800AEE70(void);
extern char *fn_800B4634(char *p, unsigned int i);
extern int fn_80059C48(void *obj);
extern void fn_800EC8F4(void *obj, float *out);
extern void fn_80059B00(void *p, float *buf);

void fn_80059BCC(void *p)
{
    float buf[6];
    void *base = fn_800AEE70();
    unsigned int idx = 0;
    do {
        char *obj = fn_800B4634(base, idx);
        if (obj != 0 && fn_80059C48(obj) != 0) {
            fn_800EC8F4(obj, buf);
            fn_80059B00(p, buf);
        }
        idx++;
    } while (idx < 0x1e);
}
