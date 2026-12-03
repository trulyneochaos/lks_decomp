// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int field0;
    void (*callback)(void *, int);
    int arg;
    unsigned char flag;
} Entry80371B;

int fn_80453610(void *, void *);
void fn_8036D3E8(int, void (*)(), Entry80371B *, int, void *);
