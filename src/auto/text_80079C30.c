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

unsigned char *fn_80079CA8(unsigned char *self, int index) {
    if (index < 0) {
        return self;
    }
    if (index > 3) {
        return self;
    }
    self += index * 0x204;
    self[4] = 1;
    return self;
}

int fn_80079CD0(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079268(self + index * 0x204 + 4, button);
}

extern int fn_80079358(unsigned char *, int);
int fn_80079CF8(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079358(self + index * 0x204 + 4, button);
}

extern int fn_80079448(unsigned char *, int);
int fn_80079D20(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079448(self + index * 0x204 + 4, button);
}

int fn_80079D48(unsigned char *self, unsigned int index, unsigned int entry) {
    unsigned char *record;
    unsigned char flags;

    if (index > 3) {
        return 0;
    }
    if (entry >= 17) {
        return 0;
    }
    record = (unsigned char *)((unsigned int)(self + index * 0x55) + entry * 5);
    flags = record[0x818];
    if (flags & 0x80) {
        if (flags & 1) {
            return 1;
        }
    } else if (record[0x814] != 0 && record[0x815] == 0) {
        return 1;
    }
    return 0;
}

void fn_80079DC0(unsigned char *self, unsigned int index, unsigned int entry, unsigned char first, unsigned char second) {
    unsigned char *record;

    if (index > 3) {
        return;
    }
    if (entry >= 17) {
        return;
    }
    record = entry * 5 + (self + index * 0x55);
    record[0x816] = first;
    record[0x817] = second;
}

