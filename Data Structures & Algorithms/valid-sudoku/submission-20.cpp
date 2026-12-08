class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        std::unordered_map<char, std::unordered_set<char>> row_map;
        std::unordered_map<char, std::unordered_set<char>> col_map;
        std::map<std::pair<char, int>, std::unordered_set<char>> square_map;
        const size_t BOARD_SIZE = board.size();
        constexpr char EMPTY = '.';

        // Sudoku grid will always be 9x9.
        for (size_t row = 0; row < BOARD_SIZE; row++){
            for (size_t col = 0; col < BOARD_SIZE; col++){
                char current_elem = board[row][col];

                // Move to next element if current index is blank.
                if (current_elem == EMPTY) continue;

                // Check to see if the character already exists in the maps.
                if(row_map[row].contains(current_elem) || 
                   col_map[col].contains(current_elem) || 
                   square_map[{row / 3, col / 3}].contains(current_elem)){
                    return false;
                }

                // Insert element into all maps.
                row_map[row].insert(current_elem);
                col_map[col].insert(current_elem);
                square_map[{row / 3, col / 3}].insert(current_elem);
            }
        }

        // Return only if entire Sudoku board is valid. 
        return true;
    }
};
