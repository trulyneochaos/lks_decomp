// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S8018FCE4 {
    char pad0[4];
    void *field4;
    unsigned int field8;
    int fieldC;
    char field10[0x1420];
    unsigned int field1430;
    unsigned int field1434;
    unsigned int field1438;
    unsigned char field143C;
    unsigned char field143D;
    char pad143E[2];
    int field1440[5];
    unsigned char field144D;
    char pad144E[3];
    unsigned char field1451;
};

extern void fn_800F7D10(void *);
extern void fn_800F7D6C(void *, float);
extern void fn_800F7DB0(void *, void *);
extern void fn_800F758C(void *, void *, int);
extern unsigned int fn_800F77E0(void *);
extern void fn_800F7C90(void *);
extern void fn_800F74D8(void *);
extern unsigned int fn_800FA060(void);
extern void fn_800F77FC(void *);
extern void fn_80158654(void);
extern void fn_8015A194(void);
extern char *fn_80059AB4(void);
extern void fn_80090738(void *, int);
extern void fn_802C7B48(void *, unsigned char);
extern unsigned char fn_80181638(void);
extern void fn_80181878(void);
extern void OSReport(const char *, ...);
extern unsigned int __cvt_fp2unsigned(float);
extern unsigned char lbl_8055B228;
extern unsigned char lbl_8055B229;
extern unsigned char lbl_8055B22A;
extern unsigned char lbl_8055B22B;
extern float lbl_8055B22C;
extern float lbl_8055B230;
extern float lbl_8055B234;
extern float lbl_8055B238;
extern double lbl_8055B240;
extern char lbl_8046E180[];
static float sub_d(float a, float b) {
    double da = a;
    double db = b;
    return (float)(da - db);
}

void fn_8018FCE4(struct S8018FCE4 *self) {
    if (self->field143D != 0) {
        if (self->field8 == 4) {
            if (self->field8 == 4) {
                self->field8 = 5;
                fn_800F7D10(self->field10);
            }
        }
        return;
    }
    switch (self->field8) {
    case 0:
        break;
    case 1:
        fn_800F7D6C(self->field10, lbl_8055B22C);
        {
            unsigned char buf[4];
            buf[0] = lbl_8055B228;
            buf[1] = lbl_8055B229;
            buf[2] = lbl_8055B22A;
            buf[3] = lbl_8055B22B;
            fn_800F7DB0(self->field10, buf);
        }
        fn_800F758C(self->field10, self->field4, 0);
        self->field8 = 2;
        break;
    case 2: {
        unsigned int r = fn_800F77E0(self->field10);
        if (r == 1) {
            self->field8 = 3;
            self->fieldC = 0;
            return;
        }
        if (r == 2) {
            fn_800F7C90(self->field10);
            fn_800F74D8(self->field10);
            self->field1440[0] = 0;
            self->field1440[1] = 0;
            self->field1440[2] = 0;
            self->field1440[3] = 0;
            self->field8 = 0;
        }
        return;
    }
    case 3: {
        int r = fn_800FA060();
        if (r == 3) {
            self->field8 = 6;
            fn_800F7D10(self->field10);
        } else {
            fn_800F77FC(self->field10);
        }
        return;
    }
    case 4:
        break;
    case 5:
        fn_800F7C90(self->field10);
        self->field8 = 0;
        break;
    case 6:
        break;
    case 7:
        break;
    }
    {
        char *ctx;
        ((void (*)(void *, int))fn_80158654)(0, 0);
        ctx = fn_80059AB4();
        fn_80090738(ctx + 0x164c, 1);
        fn_80090738(ctx + 0x1684, 1);
        fn_802C7B48(fn_80059AB4() + 0x28f8, self->field1451);
    }
    switch (self->field1430) {
    case 0:
        self->fieldC = 0xff;
        break;
    case 1: {
        float a = (float)(self->field1434 - 176);
        float b = (float)(self->field1438 - 176);
        float f = 255.0f * (a / b);
        if (f < 0.0f)
            f = 0.0f;
        if (f > 255.0f)
            f = 255.0f;
        self->fieldC = __cvt_fp2unsigned(f);
        self->field1434++;
        if (self->field1434 >= self->field1438) {
            self->field1430 = 0;
            self->field143C = fn_80181638();
            OSReport(lbl_8046E180);
        }
        break;
    }
    case 2: {
        float a = (float)(self->field1434 - 176);
        float b = (float)(self->field1438 - 176);
        float f = 255.0f * (1.0f - (a / b));
        if (f < 0.0f)
            f = 0.0f;
        if (f > 255.0f)
            f = 255.0f;
        self->fieldC = __cvt_fp2unsigned(f);
        self->field1434++;
        if (self->field1434 >= self->field1438) {
            fn_800F7D10(self->field10);
            self->field1430 = 3;
            fn_800F7D10(self->field10);
            if (self->field143C != 0) {
                fn_80181878();
                self->field143C = 0;
                OSReport(lbl_8046E180 + 6);
            }
        }
        break;
    }
    case 3:
        self->field1430 = 0;
        break;
    }
}
