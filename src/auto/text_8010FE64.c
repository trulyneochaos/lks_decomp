// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node8010FE64 {
    struct Node8010FE64* next;
    struct Node8010FE64* prev;
    char pad[0x54 - 8];
} Node8010FE64;

typedef struct List8010FE64 {
    int count;
    Node8010FE64* first;
    Node8010FE64* unk8;
    Node8010FE64* unkC;
    Node8010FE64* head;
    Node8010FE64* volatile tail;
} List8010FE64;

void fn_8010FE64(List8010FE64* self)
{
    Node8010FE64* node = self->first;
    int i;

    for (i = self->count; i > 0; i--) {
        Node8010FE64* tail = self->tail;
        if (tail == 0) {
            self->tail = node;
            node->next = 0;
            self->tail->prev = 0;
            self->head = self->tail;
        } else {
            node->next = tail;
            node->prev = 0;
            self->tail->prev = node;
            self->tail = node;
        }
        node = (Node8010FE64*)((char*)node + 0x54);
    }
    self->unkC = 0;
    self->unk8 = 0;
}
