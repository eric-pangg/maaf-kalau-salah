#include<stdio.h>
#include<stdlib.h>

typedef struct Node {
    int id;
    struct Node *left;
    struct Node *right;
} Node;

Node *createNode(int val) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) {
        printf("Memory Allocation Failed\n");
    } else {
        p->id = val;
        p->left = NULL;
        p->right = NULL;
    }
    return p;
    
}

Node *insert(Node *root, int val) {
    if (root == NULL) {
        return createNode(val); // "root" ini lokal, jadi bakal buat terus node baru gitu
    }

    if (val < root->id) {
        root->left = insert(root->left, val);
    } else if (val > root->id) {
        root->right = insert(root->right, val);
    }
    // ini kan rekursif. Jadi dia bakal panggil terus sampai eventually root == NULL gitu, yg bakal panggil createNode.
    return root;
}

int search(Node *root, int target) {
    while (root != NULL) {
        if (target == root->id) return 1; // ketemu
        if (target < root->id) {
            root = root->left;
        } else { // target > root->id
            root = root->right;
        }
    }
    return 0; // ga ketemu
}
// root di search() itu bakal ditimpa terus sama nilai selanutnya yg either di left atau right

// TREE TRAVERSAL (mengunjungi semua node)
// Ada 3 ya, beda penempatan printf doang
void preorder(Node *root) {
    // ROOT = AWAL. ROOT - LEFT - RIGHT
    //Contoh fungsi preorder: meng-copy/duplikasi Tree. Cuz parent harus dibuat dulu lo
    if (root == NULL) return;

    printf("%d ", root->id);
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root) {
    // ROOT = TENGAH. LEFT - ROOT - RIGHT
    // Contoh kegunaan: Khusus kalau BST, menghasilkan data terurut dari kecil -> gede (ascending)
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ", root->id);
    inorder(root->right);
}

void postorder(Node *root) {
    // ROOT = AKHIR. LEFT - RIGHT - ROOT
    // Contoh kegunaan: Mau menghapus Tree. Anak anaknya dihapus dulu baru rootnya
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->id);
}

// HAPUS TREE
void freeTree(Node *root) {
    if (root == NULL) return;

    freeTree(root->left);
    freeTree(root->right); // tuh, sama dgn postorder
    free(root); // baru hapus yg memulai segalanya, root.
}





int main() {
    // ====== INGAT: ATURAN BINARY SEARCH TREE =====
    // if value < parent -> LETAK DI KIRI (LEFT)
    // if value > parent -> LETAK DI KANAN (RIGHT)
    // BERLAKU DARI ATAS KE BAWAH, bukan cuma parent-child terdekat doang.

    // CARA MANUAL
    // Node *root = NULL; // karena belum ada data apapun

    // if (root == NULL) {
    //     printf("Tree Kosong.\n");
    // }

    // // INPUTTING THE TREE
    // // Buat Root nya dlu
    // root = createNode(50);
    // root->left = createNode(30); // ini cabang kiri, sekaligus jadi parent utk dibawahnya
    // root->right = createNode(70); // ini cabang kanan, sekaligus jadi parent utk dibawahnya


    // LANGSUNG VIA insert()
    int ids[] = {50, 30, 70, 20, 40, 60, 80, 55};
    int n = 8;
    Node *root = NULL;

    for (int i = 0; i < n; i++) {
        root = insert(root, ids[i]);
    }

}