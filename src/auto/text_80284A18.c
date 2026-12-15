// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void fn_8029252C(char *, char *);
extern char *fn_8027CF48(void);
extern void fn_8027D0E8(char *, char *);
extern void fn_80286768(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047C130[];

typedef struct Vt80284A18 {
    char pad[0x10];
    void (*fn)(void *, void *);
} Vt80284A18;

typedef struct Obj80284A18 {
    Vt80284A18 *vt;
} Obj80284A18;
