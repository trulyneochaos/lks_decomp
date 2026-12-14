// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    short unk_0;
    char name[0x12];
    short unk_14;
    unsigned char unk_16;
    unsigned char unk_17;
    unsigned char unk_18[4];
    float unk_1c[3];
    float unk_28[3];
    short unk_34;
    short unk_36;
    float unk_38;
} Obj_80184B78;

extern void strcpy(char *, const char *);
extern char *fn_8005FE94(int);
extern int fn_80181F88(char *, short, int);
extern void fn_8004BDB4(float *, float *);
extern void fn_8008D74C(int, int, void *);
extern void fn_80184C5C(void *, float, float);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
