// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    char pad[0xc];
    void *field_c;
    char *field_10;
} Anim;

typedef struct {
    u8 pad[0x14];
    u8 field_15;
} NodeImpl;

typedef struct {
    u32 prev;
    u32 next;
} Node;

typedef struct {
    u32 *data;
    u16 cnt;
} NodeTbl;

typedef struct Self Self;

typedef struct {
    int (*func0)(Self *);
    int (*func4)(Self *);
    int (*func8)(Self *, u32);
} SelfVt;

struct Self {
    SelfVt *vt;
};

extern int fn_80382680(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80492304[];

