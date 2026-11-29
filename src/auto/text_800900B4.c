#pragma cplusplus on

struct Node800900B4 {
    char unk00[8];
    Node800900B4 *next;
};

struct ListStorage800900B4 {
    Node800900B4 *head;
    char unk04[4];
};

class List800900B4 : public ListStorage800900B4 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void remove(Node800900B4 *node);
};
// split_file divides it into the game's real files (file_status shows its range).
