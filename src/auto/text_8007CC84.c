// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int a;
    int b;
    int c;
    int d;
    unsigned short h;
    unsigned short h2;
} G;

extern G lbl_804D8EE0;

typedef struct {
    int pad[6];
    int tmp;
    int y;
    int local[3];
} Frame;

extern int fn_8007CD6C(G *g);
extern int fn_8007CAA0();
extern int fn_803323DC(int);
extern void fn_80086348(Frame *);
extern void fn_8007CA10(Frame *, G *, int, int);
extern int fn_80331168(int);
extern int fn_8007F79C(int, void *, void *, void *);
int fn_8007CC84(int a, int b)
{
    Frame f;
    int x;

    if (fn_8007CD6C(&lbl_804D8EE0)) {
        x = fn_8007CAA0(b);
        if (fn_803323DC(lbl_804D8EE0.c)) {
            fn_80086348(&f);
            fn_8007CA10(&f, &lbl_804D8EE0, a, b);
            f.tmp = lbl_804D8EE0.h;
            f.y = fn_80331168(lbl_804D8EE0.c);
            return fn_8007F79C(lbl_804D8EE0.b, &f.tmp, &f.y, &f.local[0]);
        }
    }
    return 0;
}
