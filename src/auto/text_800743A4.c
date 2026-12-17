// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern int OSReport(const char *, ...);
extern void fn_80077EB8(void *, void *);
extern void exit(int);

typedef struct Unk800743A4 {
    int base;
    int end;
    char *cur;
    char *unk0c;
    int unk10;
    void *unk14;
    char *unk18;
    void *unk1c;
    char pad[0x145 - 0x20];
    unsigned char flag145;
    unsigned char flag146;
    char pad2[0x154 - 0x147];
    int max;
    int unk158;
} Unk800743A4;

static inline void push_val(Unk800743A4 *self, int *v)
{
    if ((int)self->cur >= self->end) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (self->unk14 != 0 && self->unk10 != 0) {
            OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
        }
        fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
        exit(1);
    }
    ((int *)self->cur)[0] = v[0];
    ((int *)self->cur)[1] = v[1];
    self->cur = (char *)self->cur + 8;
    if (self->max < ((char *)self->cur - (char *)self->base) / 8) {
        self->max = ((char *)self->cur - (char *)self->base) / 8;
    }
}

static inline int check_args(Unk800743A4 *self)
{
    if (self->base - self->end <= 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (self->unk14 != 0 && self->unk10 != 0) {
            OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
        }
        fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
        exit(1);
    }
    return 0;
}

static inline int check_sub(Unk800743A4 *self, int v)
{
    if (v != 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xf1);
        if (self->unk14 != 0 && self->unk10 != 0) {
            OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xf1);
        }
        fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
        exit(1);
    }
    return 0;
}

static inline int pop_discard(Unk800743A4 *self)
{
    int t;

    self->cur = (char *)self->cur - 8;
    t = ((int *)self->cur)[0];
    ((int *)self->cur)[0] = 0;
    ((int *)self->cur)[1] = 0;
    return t;
}

void fn_800743A4(Unk800743A4 *self, int *code)
{
    int a;
    int b;
    int idx;
    int pc;
    int i;

    pc = code[0];
    idx = code[1];
    a = 0;
    b = 0;
    switch (pc) {
    case 1:
        a = *(int *)(self->unk18 + idx * 8);
        b = *(int *)(self->unk18 + idx * 8 + 4);
        if ((int)self->cur >= self->end) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        ((int *)self->cur)[0] = a;
        ((int *)self->cur)[1] = b;
        self->cur = (char *)self->cur + 8;
        i = ((char *)self->cur - (char *)self->base) / 8;
        if (self->max < i) {
            self->max = i;
        }
        break;
    case 2:
        if (self->base - self->end <= 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        self->cur = (char *)self->cur - 8;
        a = ((int *)self->cur)[0];
        b = ((int *)self->cur)[1];
        ((int *)self->cur)[0] = 0;
        ((int *)self->cur)[1] = 0;
        if (a != 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xf1);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xf1);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        a = ((int *)self->cur)[idx * 2];
        b = ((int *)self->cur)[idx * 2 + 1];
        if ((int)self->cur >= self->end) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        ((int *)self->cur)[0] = a;
        ((int *)self->cur)[1] = b;
        self->cur = (char *)self->cur + 8;
        i = ((char *)self->cur - (char *)self->base) / 8;
        if (self->max < i) {
            self->max = i;
        }
        break;
    case 3:
    case 4:
        if (self->base - self->end <= 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        self->cur = (char *)self->cur - 8;
        a = ((int *)self->cur)[0];
        b = ((int *)self->cur)[1];
        ((int *)self->cur)[0] = 0;
        ((int *)self->cur)[1] = 0;
        if (a != 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xf1);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xf1);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        a = ((int *)self->cur)[idx * 2];
        b = ((int *)self->cur)[idx * 2 + 1];
        if ((int)self->cur >= self->end) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (self->unk14 != 0 && self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
        ((int *)self->cur)[0] = a;
        ((int *)self->cur)[1] = b;
        self->cur = (char *)self->cur + 8;
        i = ((char *)self->cur - (char *)self->base) / 8;
        if (self->max < i) {
            self->max = i;
        }
        break;
    }
    return;
}
