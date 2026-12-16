// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void **vtbl; } Obj;
typedef struct { int pad; void *p; } List;
typedef struct { void *p; } Res;
extern void *fn_8007E62C(void *);
extern unsigned int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, int);
extern void fn_80317F38(void *, void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern char lbl_80497F78[], lbl_80497F58[], lbl_80497FE8[], lbl_80497FC0[];
extern char lbl_80497FB0[], lbl_80497F88[];
extern char lbl_80554F0C, lbl_80555070;
static inline void *AssertObj(void *p)
{
    if (!p)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80555070);
    return p;
}
