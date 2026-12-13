// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int generation;
    void *target;
} WordPair;

extern char lbl_804985F4[];
extern void *fn_80083FB0(void *, int);
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, const void *);
extern char *fn_8036D894(void);
extern void *fn_8036DCB0(char *, unsigned int, unsigned int, int);

typedef struct {
    void *vt;
    WordPair pair;
} Holder;

void fn_8008315C(void *dst, const char *src, unsigned int a, unsigned int b)
{
    WordPair h;
    WordPair g;

    fn_80083FB0(&h, 0);
    if (*src == 0) {
        *(void **)dst = lbl_804985F4;
        __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase((char *)dst + 4, &h);
    } else {
        fn_80083FB0(&g, (int)fn_8036DCB0(fn_8036D894(), a, b, 0));
        *(void **)dst = lbl_804985F4;
        __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase((char *)dst + 4, &g);
    }
}
