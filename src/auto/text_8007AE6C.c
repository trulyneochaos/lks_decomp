// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#line 4
extern char lbl_80558A40[];
extern char lbl_80558A44[];
#line 17
extern char lbl_8045FDD0[];
void fn_8007EE58(char *, float);
void OSReport(char *, ...);

void fn_8007AE6C(char *self, int a, float f)
{
    float x = f;
    int i;

    if (x < *(float *)lbl_80558A44)
        x = *(float *)lbl_80558A44;
    if (x > *(float *)lbl_80558A40)
        x = *(float *)lbl_80558A40;
    fn_8007EE58(self, x);
    *(float *)(self + 0x194) = x;
    if (a != 0 && *(void **)(self + 0x17C) != 0) {
        for (i = 0; i < (*(void **)(self + 0x178) != 0 ? *(unsigned int *)(*(char **)(self + 0x178) + 0xE4) : 0)
             ; i++) {
            char *p = *(char **)(self + 0x17C) + i * 0x14;
            if (*(void **)p != 0)
                (*(void (**)(void *, float, int))(*(char **)*(void **)p + 0x78))(*(void **)p, x, a);
        }
    }
}
