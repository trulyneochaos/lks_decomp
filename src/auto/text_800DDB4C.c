// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464944[];
extern char lbl_80557568[];
extern float lbl_80559BA8;

extern void *fn_8005FE94();
extern int fn_80181F60(char *, int);
extern int fn_80181F7C(char *, int);
extern void fn_80181F70(char *, int, int);
extern void *fn_8005631C(void *, int);
extern void *fn_802BE78C();
extern int fn_802BF788();
extern int fn_800D938C(void *);
extern int fn_800D9394(void *, char *);
extern void fn_800D90E4(void *, char *, int);
extern void fn_800D91B4(void *);
extern int fn_800D940C(void *);
extern void fn_8007EA50(void *, void *);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007E62C(void *);
extern void fn_8031E4E8(void);
extern void *fn_8004AF38(int);
extern void fn_8004BDB4(void *, void *);
extern void *fn_800651A8(void);
extern void fn_800A2254(void *);
extern void fn_8020CF34(void);
extern void fn_8020D2A0(void *, int, void *, int);

struct Vtbl800DDB4C {
    char pad[0x14];
    void (*v05)(void *);
    void (*v06)(void *);
    void (*v07)(void *);
    void (*v08)(void *);
    void (*v09)(void *);
    void (*v0A)(void *, char *, int);
    char pad2[0x58];
    int (*v14)(void *);
    // (the rest of the vtable is unused here)
};
