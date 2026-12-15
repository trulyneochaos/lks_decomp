// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_80466AD7[];
extern void OSReport(const char *, ...);
extern void fn_8012CBB0(char *);
extern void fn_8012BAAC(int, int, int);
extern int fn_80337CD8(char *);
extern void fn_8012C574(int *, int);
extern int fn_80337C4C(char *, int);
extern int fn_80090AD4(int, char *);
extern int fn_8004FD90(int *);
extern void fn_80317F38(int *, int, int);
extern int fn_80317ED0(int *);
typedef struct { int v; } Tok8012CEAC;
struct VObj8012CEAC;
typedef struct { int pad[6]; int (*f18)(struct VObj8012CEAC *); } VTbl8012CEAC;
typedef struct VObj8012CEAC { VTbl8012CEAC *vt; } VObj8012CEAC;
extern void fn_8012BA4C();
extern int fn_803361E8(int *);
int fn_8012CEAC(char *self)
{
    Tok8012CEAC a14, a10;
    int a18[14];
    int n;
    unsigned int i;
    int obj;
    int v;
    if (self == 0) {
        OSReport(lbl_80466AD7 + 0xbd);
        return 0;
    }
    obj = *(int *)(self + 0x24);
    if (obj == 0) {
        return 0;
    }
    v = *(int *)(obj + 0xec);
    *(int *)(self + 0x38) = v;
    if (v == 0) {
        OSReport(lbl_80466AD7 + 0xcc);
        return 0;
    }
    *self = 1;
    fn_8012CBB0(self);
    *self = 0;
    if (*(int *)(self + 0x30) != 0) {
        fn_8012BAAC(*(int *)(self + 0x30), *(int *)(self + 0x2c), *(int *)(self + 0x3c));
        fn_8012CBB0(self);
    }
    if (*(unsigned char *)(self + 0x60) != 0) {
        n = fn_80337CD8(self + 0x38);
        if (*(int *)(self + 0x24) != 0) {
            fn_8012C574(&a14.v, 0);
            for (i = 0; i < (unsigned int)n; i++) {
                a10.v = fn_80337C4C(self + 0x38, i);
                if (a10.v != 0) {
                    int o = *(int *)(self + 0x24);
                    int r = ((int (*)(int))(*(int **)o)[6])(o);
                    if (fn_80090AD4(r, lbl_80466AD7 + 0xb6) == 0) {
                        fn_80317F38(a18, *(int *)(self + 0x24), fn_8004FD90(&a10.v));
                        if (a18[0] != 0) {
                            a14.v = fn_80317ED0(a18);
                            fn_8012BA4C(a14, 0, *(int *)(self + 0x64));
                        }
                    } else {
                        a14.v = fn_803361E8(&a10.v);
                        fn_8012BA4C(a14, 0, *(int *)(self + 0x64));
                    }
                }
            }
        }
    }
    return 0;
}
