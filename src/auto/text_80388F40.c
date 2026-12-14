// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    char pad[4];
    struct Node *next;
} Node;

extern char lbl_804B16F4[];
extern char lbl_804B16D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void fn_80388F40(char *self, char *arg) {
    char *p;
    char *end;

    if ((*(unsigned char *)(self + 0xbb) & 1) != 0) {
        (*(void (**)(char *))(*(char **)self + 0x18))(self);
    }
    end = self + 0x14;
    for (p = *(char **)(self + 0x14); p != end; p = *(char **)p) {
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B16F4, 0x23d, lbl_804B16D0);
        }
        (*(void (**)(char *, char *))(*(char **)(p - 4) + 0x14))(p - 4, arg);
    }
}
