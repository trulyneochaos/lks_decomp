// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
typedef struct VT { int pad[14]; int (*f38)(Obj *, int); } VT;
struct Obj { VT *vt; int pad[0x36]; unsigned int *begin; int pad2; int count; };
static inline unsigned int *find(unsigned int *first, unsigned int *last, unsigned int id)
{
    while (first != last && *first != id) {
        first++;
    }
    return first;
}
int Remove__Q34nw4r3g3d8ScnGroupFPQ34nw4r3g3d6ScnObj(Obj *self, unsigned int id)
{
    unsigned int *begin = self->begin;
    unsigned int *end = begin + self->count;
    unsigned int *p = find(begin, end, id);
    if (p != end) {
        return self->vt->f38(self, p - begin) != 0;
    }
    return 0;
}
