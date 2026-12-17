// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *fn_8005FE94(int);
extern void *fn_80099334(void);
extern unsigned char fn_8014D0B8(void *);
extern float fn_8014D074(void *);
extern int fn_8014D380(void *, int);
extern int fn_8014D96C(void *, int, unsigned char);
extern int fn_8014D5C0(void *, int);
extern int fn_8005FC38(char *, unsigned int);
extern int fn_8012EDDC(void);
extern int fn_80181F60(char *, int);
extern void *fn_80137BB0(void *);
extern void fn_80137BDC(void *, void *, char);
extern void fn_801380A4(void *, int, void *);
extern void OSReport(const char *, ...);
extern char lbl_804671BE[];
extern void fn_8013810C(char *, void *, unsigned short, int *, int);

typedef struct {
    short id;
    short cond_id;
    short unk_04;
    float min;
    float max;
    unsigned char unk_10;
    unsigned char pad;
    short unk_12;
    signed char unk_14;
    signed char pad2;
    signed char unk_16;
    signed char pad3;
    int unk_18;
    short cond;
    short condval;
    int unk_20;
    void *next;
    int unk_28;
    unsigned char pad4[0x30 - 0x2c];
} Entry;
