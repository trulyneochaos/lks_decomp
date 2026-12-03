// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Fn80083CE8_Vt Fn80083CE8_Vt;

struct Fn80083CE8_Vt {
    char pad[8];
    void (*fn)(void *, void *);
};

typedef struct Fn80083CE8_S {
    char pad[0x20];
    Fn80083CE8_Vt *vt;
} Fn80083CE8_S;

void *fn_80453610(void *, int);
void fn_804535A4(void *, void *);
void fn_80453414(void *, void *);
