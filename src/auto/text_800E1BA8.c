// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void **vtbl; } VObj;
typedef struct { char pad[0x14]; unsigned int flags; } ResNode;
typedef struct { void *p; } Event;
typedef struct { void *p; int pad[2]; } Node2;

extern void *fn_8007E62C(void *);
extern void *fn_8007C188(void *);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern ResNode *fn_80336F78(void *, unsigned int);
extern unsigned int fn_80337004(void *);
extern void fn_80318598(Event *, void *, unsigned int);
extern void fn_8031841C(Event *, int);
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on

void fn_800E1BA8(void *self, int color)
{
    VObj *obj = fn_8007E62C(self);
    char *list;
    unsigned int n, i;
    ResNode *node;
    Event e;

    if (obj == 0)
        return;
    list = fn_8007C188(self);
    if (list == 0)
        return;
    {
        int ok = 0;
        if (obj != 0) {
            void *key = TYPE_NAME__Q34nw4r3g3d6ScnMdl;
            if (((int (*)(VObj *, void *))obj->vtbl[2])(obj, &key) != 0)
                ok = 1;
        }
        obj = ok ? obj : 0;
    }
    if (obj != 0) {
        for (i = 0; i < fn_80337004(&list); i++) {
            node = fn_80336F78(&list, i);
            if (node != 0) {
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
                if (color != 0)
                    node->flags |= 0x100;
                else
                    node->flags &= ~0x100;
                fn_80318598(&e, obj, i);
                if (e.p != 0)
                    fn_8031841C(&e, color);
            }
        }
    } else {
        for (i = 0; i < fn_80337004(&list); i++) {
            node = fn_80336F78(&list, i);
            if (node != 0) {
                if (node == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
                if (color != 0)
                    node->flags |= 0x100;
                else
                    node->flags &= ~0x100;
            }
        }
    }
}
