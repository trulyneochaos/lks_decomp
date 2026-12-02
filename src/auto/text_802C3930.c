// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C374C(void *);
extern void fn_802C3CB4(void *, void *, void *, void *);
extern unsigned int fn_802C39B4(void *, void *);
extern unsigned long fn_80059AB4(void);
extern struct LNode *fn_8008FB58(void *, unsigned int);
extern void *dtor_8004B8BC(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct LNode *fn_802C3930(void *a, void *b, void *c, void *d)
{
    unsigned int obj[0x58 / 4];
    unsigned int key;
    struct LNode *node;

    fn_802C374C(obj);
    fn_802C3CB4(obj, a, b, c);
    key = fn_802C39B4(obj, d);
    node = fn_8008FB58((void *)(fn_80059AB4() + 0x1684), key);
    dtor_8004B8BC(obj, -1);
    return node;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
