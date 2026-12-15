// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad_0x00[0x28];
    int field28;
    int field2c;
    int field30;
    int pad_0x34;
    void *handle38;
    int field3c;
    float field40;
    float field44;
} Entry;

extern void fn_802BC77C(void *, int, int, void *, unsigned char);
extern int fn_801581E4(void);
extern int fn_80081F30(void *);
extern void fn_80081F90(void *, float);
extern void fn_80081F74(void *, void *);
