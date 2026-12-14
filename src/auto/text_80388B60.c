// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Node_s {
    struct Node_s *prev;
    struct Node_s *next;
};

typedef struct Link_s {
    void *data;
    short int offset;
    unsigned char pad[2];
} Link;

void Panic(const char *file, int line, const char *msg, ...);
int fn_80382680(void *);
void *fn_80388B60(void *self, void *a, int b)
{
    struct Node_s *n;
    struct Node_s *end;
    int (*func)(void *);

    if (*(void **)((char *)self + 0x28) != 0) {
        if (fn_80382680((char *)*(void **)((char *)self + 0x28) + 0x44) != 0) {
            return *(void **)((char *)self + 0x28);
        }
    }
    if (b == 0) {
        return 0;
    }
    end = (struct Node_s *)((char *)self + 0x14);
    n = *(struct Node_s **)((char *)self + 0x14);
    while (n != end) {
        Link *link;
        if (n == 0) {
            Panic("LinkList.h", 0x23d, "NW4R:Pointer must not be NULL (p)");
        }
        link = (Link *)((char *)n - 4);
        func = *(int (**)(void *))((char *)n - 4 + 0x40);
        if (func(a) != 0) {
            return (void *)link;
        }
        n = n->next;
    }
    return 0;
}

