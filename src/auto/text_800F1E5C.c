// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

struct F1E5CObj {
    unsigned char unk_0[4];
    unsigned int unk_4;   /* 0x4 */
    unsigned char unk_8[4];
    int count;            /* 0xc */
    void *array;          /* 0x10 */
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern void fn_803C7660(void *, void *, void *);
extern void fn_80332888(void *);
extern void fn_803327B0(void *, void *);
extern int fn_803310A4(void *);
extern int fn_803310A0(void *, int);
extern void fn_803309A8();
extern void fn_8033A734(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void fn_8033A570(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, int, int, int, int, unsigned int);
extern void GXInitTlutObj(void *, void *, unsigned short, unsigned short);
extern void fn_800F21D4(void *);
extern char lbl_804971D5[];
extern char lbl_804971AE[];
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_8049BE18[];
extern char lbl_8049BDFC[];
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555744, lbl_80555740, lbl_80555750, lbl_8055573C, lbl_80555738;
