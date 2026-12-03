// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int strcmp(const char *, const char *);

typedef struct {
    char pad[0x3c];
    int f3c;
    int f40;
    int f44;
} Obj;

typedef struct {
    void **vtable;
    char pad[0x30];
    int unk34;
    int unk38;
    int f3c;
    int f40;
    int f44;
    char str[4];
} VObj;
