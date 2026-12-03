// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vt802043A0_s Vt802043A0;

struct Vt802043A0_s {
    char pad[0x54];
    int (*v)(Vt802043A0* self);
};

typedef struct {
    char pad[0x18];
    Vt802043A0* p;
} Unk802043A0;

typedef struct {
    int kind;
    char* ptr;
} Arg802043A0;

extern Vt802043A0* fn_80122A28(int, int);
extern void fn_800862C8(void);
