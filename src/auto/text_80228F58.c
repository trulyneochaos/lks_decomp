// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;
typedef struct { unsigned short n; char pad[2]; void** items; } List;
extern unsigned char lbl_804A732C[];
extern int fn_8031782C(int*, int);
extern void fn_80335558(int*, int, void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_80228F58(unsigned char* self, List* list)
{
    unsigned int i;
    unsigned char* pal;
    if (list == 0)
        return;
    pal = lbl_804A732C + self[4] * 4;
    for (i = 0; i < list->n; i++) {
        int h;
        Col c;
        if (list->items[i] == 0)
            continue;
        h = fn_8031782C((int*)list->items[i], 0);
        if (self[4] == 10) {
            c.r = self[0];
            c.g = self[1];
            c.b = self[2];
            c.a = self[3];
            fn_80335558(&h, 0, &c);
        } else {
            c.r = pal[0];
            c.g = pal[1];
            c.b = pal[2];
            c.a = pal[3];
            fn_80335558(&h, 0, &c);
        }
    }
}
