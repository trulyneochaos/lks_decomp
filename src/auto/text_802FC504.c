// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { unsigned char r, g, b, a; } Color;
extern char lbl_804ADFB5[], lbl_804ADF9B[], lbl_804ADF90[], lbl_80556A50[4];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void fn_802FCAAC(unsigned *, unsigned *, unsigned);
extern void fn_802FCABC(unsigned *, unsigned *, unsigned);
extern void fn_801657FC(unsigned *, unsigned *);
extern int fn_80334BD8(void *, int, unsigned *);
extern int fn_80334E58(void *, int, unsigned *);
extern void fn_80334D48(void *, int, Color *);
extern void fn_80334F98(void *, int, Color *);
extern void fn_803332F0(void *, int);

// split_file divides it into the game's real files (file_status shows its range).

void fn_802FC504(unsigned **self, void *mat, unsigned *data)
{
    unsigned color = -1;
    if (*data & 15) {
        if (*data & 0x1) {
            unsigned *dst;
            unsigned masked, result;
            if (!*self)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, lbl_80556A50);
            dst = *self + 1;
            color = *dst;
            fn_802FCAAC(&masked, &color, data[12]);
            fn_802FCABC(&result, &masked, data[1]);
            fn_801657FC(dst, &result);
        }
        if (*data & 0x4) {
            unsigned *dst;
            unsigned masked, result;
            if (!*self)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, lbl_80556A50);
            dst = *self + 2;
            color = *dst;
            fn_802FCAAC(&masked, &color, data[14]);
            fn_802FCABC(&result, &masked, data[3]);
            fn_801657FC(dst, &result);
        }
        if (*data & 0x2) {
            unsigned *dst;
            unsigned masked, result;
            if (!*self)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, lbl_80556A50);
            dst = *self + 6;
            color = *dst;
            fn_802FCAAC(&masked, &color, data[13]);
            fn_802FCABC(&result, &masked, data[2]);
            fn_801657FC(dst, &result);
        }
        if (*data & 0x8) {
            unsigned *dst;
            unsigned masked, result;
            if (!*self)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, lbl_80556A50);
            dst = *self + 7;
            color = *dst;
            fn_802FCAAC(&masked, &color, data[15]);
            fn_802FCABC(&result, &masked, data[4]);
            fn_801657FC(dst, &result);
        }
    }
    if (*data & 0x7f0) {
        if (*data & 0x10) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334BD8(mat, 1, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[16]);
            fn_802FCABC(&result, &masked, data[5]);
            copy = *(Color *)&result;
            fn_80334D48(mat, 1, &copy);
        }
        if (*data & 0x20) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334BD8(mat, 2, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[17]);
            fn_802FCABC(&result, &masked, data[6]);
            copy = *(Color *)&result;
            fn_80334D48(mat, 2, &copy);
        }
        if (*data & 0x40) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334BD8(mat, 3, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[18]);
            fn_802FCABC(&result, &masked, data[7]);
            copy = *(Color *)&result;
            fn_80334D48(mat, 3, &copy);
        }
        if (*data & 0x80) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334E58(mat, 0, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[19]);
            fn_802FCABC(&result, &masked, data[8]);
            copy = *(Color *)&result;
            fn_80334F98(mat, 0, &copy);
        }
        if (*data & 0x100) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334E58(mat, 1, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[20]);
            fn_802FCABC(&result, &masked, data[9]);
            copy = *(Color *)&result;
            fn_80334F98(mat, 1, &copy);
        }
        if (*data & 0x200) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334E58(mat, 2, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[21]);
            fn_802FCABC(&result, &masked, data[10]);
            copy = *(Color *)&result;
            fn_80334F98(mat, 2, &copy);
        }
        if (*data & 0x400) {
            Color copy;
            unsigned masked, result;
            if (!fn_80334E58(mat, 3, &color))
                color = 0xff;
            fn_802FCAAC(&masked, &color, data[22]);
            fn_802FCABC(&result, &masked, data[11]);
            copy = *(Color *)&result;
            fn_80334F98(mat, 3, &copy);
        }
        fn_803332F0(mat, 0);
    }
}
