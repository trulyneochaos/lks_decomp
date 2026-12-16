// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[0x1270];
    int mode;
    int mode2;
    int count;
    unsigned char pad1[0x127c - 0x1278];
    unsigned int f127c;
    unsigned char pad2[0x13a4 - 0x1280];
    short f13a4;
    short f13a8;
    unsigned int f13ac;
    short f13b0;
    short f13b4;
    unsigned int f13b8;
    unsigned int f13bc;
    unsigned int f13c0;
    unsigned char f13c4;
    unsigned int f13b0b;
} Self;

extern int fn_8005FE94(int);
extern void *fn_80191278(void);
extern void *fn_80193538(void *, void *);
extern int fn_8016CF0C(void *);
extern short *fn_8016CF6C(void *, unsigned int);
extern short fn_8016C300(void);
extern void *fn_8020CF34(void);
extern void *fn_8020DBD4(void *, int);
extern void dtor_8005FFA8(void *, int);
extern char *fn_80207A94(void *);
extern void *fn_80198F30(void);
extern int fn_80057CB0(void *, int, int);
extern int fn_80057F18(void *, int);
extern void *fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int fn_8005631C(void *, void *);
extern void *fn_80198F40(void *);
extern void *fn_8014D7F4(void);
extern int fn_8014D0C4(void *);
extern void *fn_80207C74(void);
extern unsigned char fn_8014D0B8(void *);
extern void *fn_80208F18(void *, unsigned int);
extern unsigned int fn_8014CFC0(void *);
extern void OSReport(const char *, ...);
extern char lbl_80475950[];
extern char lbl_80556134[];
