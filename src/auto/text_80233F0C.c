// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct Entry {
    unsigned char state;
    unsigned char pad[3];
    int counter;
    int limit;
    int a;
    int b;
    int c;
} Entry;

void fn_80232BEC(void *self, int a, int b);
int fn_8005FE94(int);
int fn_801917E0(int, int);
void fn_80233F0C(char *self)
{
    struct Entry {
        unsigned char state;
        unsigned char pad[3];
        int counter;
        int limit;
        int a;
        int b;
        int c;
    };
    unsigned int i;
    struct Entry *p;
    int flag;

    for (i = 0; i < 0x32; i++) {
        p = (struct Entry *)(self + i * 0x18 + 0x39b8);
        if (p->state == 1) {
            int v = p->counter + 1;
            p->counter = v;
            if (p->limit < v) {
                flag = 1;
                if (p->c != 0) {
                    if (fn_801917E0(fn_8005FE94(0), p->c) != 0) {
                        flag = 0;
                    }
                }
                if (flag != 0) {
                    fn_80232BEC(self, p->a, p->b);
                }
                p->a = 0;
                p->b = 0;
                p->counter = 0;
                p->limit = 0;
                p->c = 0;
                p->state = 0;
            }
        }
    }
}
