// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct N90110 { int pad; int pad2; struct N90110 *next; };
struct L90110 { struct N90110 *head; };

void fn_80090110(struct L90110 *l, void (*f)(struct N90110 *, int), int arg) {
    struct N90110 *n = l->head;
    while (n != 0) {
        struct N90110 *next = n->next;
        f(n, arg);
        n = next;
    }
}
