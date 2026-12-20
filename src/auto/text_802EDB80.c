// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[4];
    void *field4;
    unsigned char field8;
    unsigned char field9;
    char pad2[0x10];
    unsigned int fieldc;
    char pad3[0xc];
    int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned char field24;
} Obj802EDB80;

extern int fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80164F58(void *, float *, const char *);
extern void fn_8016640C(void *, int, int);
extern void fn_80164AA0(void *, int, const char *);
extern int fn_802B85B0(int, int, float, const char *);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
extern int fn_80166D34(void *, const char *);
extern void fn_801655CC(void *, void *, int, void **);
extern int OSReport(const char *, ...);
extern float fn_80072148(void *);
extern unsigned int __cvt_fp2unsigned(double);
extern char *sprintf(char *, const char *, ...);
extern char lbl_804875FC[];
extern char lbl_804875B4[];
extern char lbl_804875D0[];
extern char lbl_804D846C[];
extern float lbl_8055E208, lbl_8055E20C, lbl_8055E210, lbl_8055E214, lbl_8055E218, lbl_8055E21C, lbl_8055E220;
extern double lbl_8055E228;
extern char lbl_805569A0[];
extern char lbl_805569A4[];
extern void memcpy(void *, const void *, unsigned int);
