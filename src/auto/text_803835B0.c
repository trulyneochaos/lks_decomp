// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1500[];
extern char lbl_804B129C[];
extern char lbl_804B1278[];
extern char lbl_804B15F0[];
extern char lbl_804B15CC[];
extern char lbl_80557CD0[];
void fn_8045371C(void *, void *);
void fn_8045BE3C(const char *, int, const char *);
void fn_803DF160(void *, void *);
void fn_80453698(void *, int);
void __dl__FPv(void *);
void *fn_803835B0(void *self, int param_2)
{
    if (self != 0) {
        *(void **)self = lbl_804B1500;
        {
            char *node = *(char **)((char *)self + 0x10);
            char *head = (char *)self + 0x10;
            while (node != head) {
                char *next = *(char **)node;
                void *tmp = node;
                fn_8045371C((char *)self + 0xc, &tmp);
                if (node == 0) {
                    fn_8045BE3C(lbl_804B129C, 0x23d, lbl_804B1278);
                    fn_8045BE3C(lbl_804B15F0, 0x193, lbl_804B15CC);
                } else {
                    fn_803DF160(lbl_80557CD0, node);
                }
                node = next;
            }
            if ((char *)self + 0xc != 0) {
                fn_80453698((char *)self + 0xc, 0);
            }
        }
        if (param_2 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
