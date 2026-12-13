// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned short a; int b; } Unk_80118378;
extern void fn_801122E4(void*, Unk_80118378*);
extern float fn_8007231C(void);
extern int __cvt_fp2unsigned(float);
extern const float lbl_8055A330;

int fn_80118378(char* self, Unk_80118378* in) {
    Unk_80118378 local;
    int r;
    local.a = in->a;
    local.b = in->b;
    fn_801122E4(self, &local);
    *(char*)(self + 0x746) = 1;
    r = __cvt_fp2unsigned(lbl_8055A330 * fn_8007231C());
    *(int*)(self + 0x748) = r + 1;
    return 1;
}
