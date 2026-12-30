#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 2 || strlen(argv[1]) != 2) {
        fprintf(stderr, "Usage: square FILE-RANK (e.g. a1)\n");
        return 1;
    }
    char file = argv[1][0], rank = argv[1][1];
    if (file >= 'A' && file <= 'H') file = (char)(file - 'A' + 'a');
    if (file < 'a' || file > 'h' || rank < '1' || rank > '8') {
        fprintf(stderr, "Invalid chessboard square\n");
        return 1;
    }
    int parity = (file - 'a' + rank - '1') % 2;
    puts(parity == 0 ? "Dark" : "Light");
    return 0;
}
