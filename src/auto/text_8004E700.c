// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    void (*unk_18)(void *);
} Unk8004E700;

extern const float lbl_80554F9C;
void fn_8004E700(void *arg0, char *arg1) {
    void (*fp)(void *);
    fp = *(void (**)(void *))(*(char **)arg0 + 0x18);
    fp((void *volatile)arg0);
    *(float *)(arg1 + 4) = *(float *)(arg1 + 4) + lbl_80554F9C;
}
