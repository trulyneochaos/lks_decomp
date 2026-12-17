// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct {
    u8 pad00[0x18];
    u8 state;
    u8 pad19[0xb];
    int f24;
    int f28;
    u8 pad2c[0x10];
    int f3c;
    int f40;
    int f44;
} S800C3890;

extern char lbl_8046361D[];
extern void *lbl_80557568;
extern char lbl_804D8578[];
extern int lbl_805553F6;
extern int OSReport();
extern void *fn_8005631C();
extern void *fn_800AEE70(void);
extern int fn_800B3CE4();
extern int fn_80119B7C(void);
extern void fn_8008FDF4();
extern char *fn_80059AB4(void);
extern int fn_8008FF40();
extern int fn_800BA3B4(void);
extern int fn_80105020();
extern char *fn_80169180(void);
extern int fn_800AE170(void);
extern void fn_80236590();
extern int fn_8020A620(void);
extern void *fn_80053C18();
extern void *fn_801C7C0C(void);
extern void *fn_801C8120();
extern void fn_802E34F0();
extern void fn_802E3414();
extern int fn_800AE65C();
extern char *fn_802CC0A0(void);
extern int fn_802CA4A8();
extern int fn_8005FE94(void);
extern void *fn_80238D68();
extern int fn_8019DFC8(void);
extern void *fn_80238C90();
extern void *fn_802E346C();
extern int fn_802E3688();
extern int fn_80079CF8();
extern void fn_802E34CC();
extern int sprintf();
