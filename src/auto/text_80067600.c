// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { V3 a; V3 b; float f; } Ent;
typedef struct {
    unsigned char pad0[0xc];
    int unkc;
    unsigned char pad10[4];
    unsigned char cnt;
    unsigned char pad15[3];
    Ent* ents;
} Grp;
typedef struct { int pad0; int w0; int w1; void* p; int rest[8]; } Cmd;
typedef struct { unsigned char pad[0xcf0]; int w0; int w1; } Owner;
extern void* fn_80108098(void*);
extern void* fn_8020A620(void);
extern unsigned int fn_8020C310(void);
extern Grp* fn_8020C318(void*, int);
extern int fn_8010925C(V3);
extern void fn_800FC62C(Cmd*);
extern void fn_800FC6C8(Cmd*, V3);
extern void fn_800FC6E4(Cmd*, V3);
extern void fn_800FC700(Cmd*, V3);
extern void fn_800FC6C0(Cmd*, Grp*);
extern float lbl_8055886C;
#pragma cplusplus on
struct Rcv67600 {
    virtual void s0();
    virtual void s1(Cmd*);
};
