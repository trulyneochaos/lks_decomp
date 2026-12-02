// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804661C8[];
extern char *lbl_80555908[];
extern int fn_8007F5C0(void *, float *, void *);
extern void OSReport(const char *, ...);
extern char *lbl_80555908[2];
int fn_801198DC(char *self, float *out, int index)
{
    void *object = *(void **)(self + 0xcbc);
    if (object != 0) {
        fn_8007F5C0(object, out, lbl_80555908[index]);
        OSReport(lbl_804661C8 + 0xa1, lbl_80555908[index], out[0], out[1], out[2]);
        return 1;
    }
    return 0;
}
