// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80079254(unsigned char *);
extern int fn_80079268(unsigned char *, int);
extern void fn_8042C3B4(unsigned int);
extern int fn_80079254(unsigned char *);
extern int fn_80079268(unsigned char *, int);
extern void fn_8042C3B4(unsigned int);
int fn_80079C30(unsigned char *self, unsigned int index) {
    if (index > 3) {
        return 0;
    }
    return (self + index * 0x204)[4] != 0;
}

int fn_80079C5C(unsigned char *self, unsigned int index) {
    if (index > 3) {
        return 0;
    }
    return fn_80079254(self + index * 0x204 + 4);
}

void fn_80079C80(void *self, unsigned int index) {
    if (index <= 3) {
        fn_8042C3B4(index);
    }
}

extern void fn_8042C398(unsigned int);
void fn_80079C94(void *self, unsigned int index) {
    if (index <= 3) {
        fn_8042C398(index);
    }
}

void fn_80079CA8(unsigned char *self, int index) {
    if (index < 0) {
        return;
    }
    if (index > 3) {
        return;
    }
    (self + index * 0x204)[4] = 1;
}

int fn_80079CD0(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079268(self + index * 0x204 + 4, button);
}

