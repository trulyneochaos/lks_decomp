// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800DC8E8(void *);
extern void *fn_800DCCA0(void *);
extern void *dtor_800DCA28(void *, int);
extern void fn_8004BDB4(float *, float *);
extern void *fn_80072160();
extern unsigned int strlen(const char *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
extern char lbl_80464944[];
extern const float lbl_804D846C;
void *fn_800DC970(char *name, char *src)
{
    char buf[0x54];

    fn_800DC8E8(buf);
    if ((unsigned int)(strlen(name) - 1) >= 9) {
        OSReport(lbl_80464944 + 0xde, name);
    }
    strcpy(buf + 0x20, name);
    *(int *)(buf + 0x38) = *(int *)src;
    fn_8004BDB4((float *)(buf + 0x3c), (float *)(src + 4));
    *(void **)(buf + 0x48) = fn_80072160(&lbl_804D846C, *(float *)(src + 0x10));
    {
        void *r = fn_800DCCA0(buf);
        dtor_800DCA28(buf, -1);
        return r;
    }
}
