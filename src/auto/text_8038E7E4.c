// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B129C[];
extern char lbl_804B1278[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct Node_ { struct Node_ *next; char *obj; };

void fn_8038E7E4(char *self, int a, int b, int c)
{
    char *head = self + 0x10;
    char *node = *(char **)(self + 0x10);

    while (node != head) {
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
        }
        {
            char *obj = *(char **)(node + 8);
            (*(void (**)(char *, int, int, int))(*(char **)obj + 0x44))(obj, a, b, c);
        }
        node = *(char **)node;
    }
}
