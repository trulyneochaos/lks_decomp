// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node Node;
struct Node {
    Node *next;
    Node *prev;
    unsigned int id;
    unsigned short unk_0xc;
    unsigned char unk_0xe;
    char pad[1];
};

typedef struct {
    char pad[4];
    Node *head;
} List;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern const char lbl_80492304[];
extern const char lbl_804B126C[];
extern const char lbl_804B1248[];
extern const char lbl_804B123C[];
extern const char lbl_804B1218[];
