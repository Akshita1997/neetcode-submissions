class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        int n=9,m=9;

        for (int i = 0;i<n;i++){
            unordered_set<char> s,s1;
            for(int j=0;j<n;j++){
                if (board[i][j]!='.'){
                    if(s.contains(board[i][j])){
                        return false;
                    }
                    s.insert(board[i][j]);
                }

                if(board[j][i]!='.'){
                    if(s1.contains(board[j][i])){
                        return false;
                    }
                    s1.insert(board[j][i]);
                }
            }
        }

        unordered_set<char> s2;
        int count=0,k=0;
        while(count <= 8){
            k=0;
            while(k<9){
                unordered_set<char> s;
            for(int i=count;i<count+3;i++){
                for(int j=k;j<k+3;j++){
                    if (board[i][j]!='.'){
                        if(s.contains(board[i][j])){
                            return false;
                        }
                        s.insert(board[i][j]);
                    }

                }
                }
                k+=3;
            }
            count+=3;
        }

        return true;
    }
};
