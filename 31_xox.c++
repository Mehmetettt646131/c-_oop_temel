#include <iostream>
#include <vector>

using namespace std;

// Oyun tahtasını ekrana yazdırır
void printBoard(const vector<vector<char>>& board) {
    cout << "\n";
    for (int i = 0; i < 3; ++i) {
        cout << " ";
        for (int j = 0; j < 3; ++j) {
            cout << board[i][j]; // Hücreyi yazdır
            if (j < 2) cout << " | "; // Sütunlar arası ayraç
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n"; // Satırlar arası ayraç
    }
    cout << "\n";
}

// Oyun tahtasında kazanan olup olmadığını kontrol eder
char checkWinner(const vector<vector<char>>& board) {
    // Satır ve sütunları kontrol et
    for (int i = 0; i < 3; ++i) {
        // Aynı satırda 3 aynı işaret var mı?
        if (board[i][0] != ' ' &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return board[i][0];
        // Aynı sütunda 3 aynı işaret var mı?
        if (board[0][i] != ' ' &&
            board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return board[0][i];
    }
    // Çaprazları kontrol et
    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return board[0][2];
    // Kazanan yoksa boş karakter döndür
    return ' ';
}

// Oyun berabere mi kontrol eder
bool isDraw(const vector<vector<char>>& board) {
    for (const auto& row : board)
        for (char cell : row)
            if (cell == ' ') // Boş hücre varsa oyun devam ediyor
                return false;
    return true; // Hiç boş hücre yoksa beraberlik
}

// Oyuncunun hamlesini tahtaya uygular
bool makeMove(vector<vector<char>>& board, int row, int col, char player) {
    // Girilen satır ve sütun geçerli mi ve hücre boş mu?
    if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ')
        return false;
    board[row][col] = player; // Hamleyi uygula
    return true;
}

int main() {
    vector<vector<char>> board(3, vector<char>(3, ' ')); // 3x3 boş tahta
    char currentPlayer = 'X'; // İlk oyuncu X
    while (true) {
        printBoard(board); // Tahtayı ekrana yazdır
        int row, col;
        cout << "Oyuncu " << currentPlayer << " satir ve sutun giriniz (0-2 arasi): ";
        cin >> row >> col; // Kullanıcıdan satır ve sütun al
        if (!makeMove(board, row, col, currentPlayer)) {
            cout << "Gecersiz hamle. Tekrar deneyin.\n"; // Geçersiz hamle
            continue;
        }
        char winner = checkWinner(board); // Kazanan var mı kontrol et
        if (winner != ' ') {
            printBoard(board);
            cout << "Oyuncu " << winner << " kazandi!\n"; // Kazananı yazdır
            break;
        }
        if (isDraw(board)) {
            printBoard(board);
            cout << "Oyun berabere!\n"; // Beraberlik durumu
            break;
        }
        // Sıradaki oyuncuya geç
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
    return 0;
}