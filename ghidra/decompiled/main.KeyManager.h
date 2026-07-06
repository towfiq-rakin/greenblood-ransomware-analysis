typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float4
float8
typedef pointer32 ImageBaseOffset32;

typedef int    int4;
typedef long long    longlong;
typedef unsigned int    qword;
typedef char    sbyte;
typedef int    sdword;
typedef int    sqword;
typedef short    sword;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned int    uint4;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned int    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    word;
typedef struct main.KeyManager main.KeyManager, *Pmain.KeyManager;

typedef struct []uint8 []uint8, *P[]uint8;

typedef struct string.conflict string.conflict, *Pstring.conflict;

struct string.conflict {
    string *__data;
    int __length;
};

struct []uint8 {
    byte *__values;
    ulonglong __count;
    ulonglong __capacity;
};

struct main.KeyManager {
    struct []uint8 encryptionKey;
    struct string.conflict recoveryToken;
    struct string.conflict machineID;
};

