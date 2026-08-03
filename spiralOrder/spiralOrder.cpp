/*给你一个m行n列的矩阵matrix，请按照顺时针螺旋顺序，返回矩阵中的所有元素。
输入描述:
第一行两个整数m，n接下来m行，每行n列，代表矩阵matrix, 每行的数字之间以空格分隔。
输出描述:
输出一行，按题目要求顺序输出每个数字，数字之间以空格分隔。
输入：
3 3
1 2 3
4 5 6
7 8 9
输出：
1 2 3 6 9 8 7 4 5
*/
#include <iostream>
#include <vector>

using namespace std;

class Solution{
    public:
    vector<int> spiralOrder(vector<vector<int>>& matrix){
        if(matrix.empty() || matrix[0].empty()){
            return {};
        }
        
        int m = matrix.size(), n = matrix[0].size();
        int top = 0, bottom = m - 1, left = 0, right = n - 1;
        vector<int> result;

        while(top <= bottom && left <= right){
            for(int i = left; i <= right; i++){
                result.push_back(matrix[top][i]);
            }
            top += 1;
            for(int i = top; i <= bottom; i++){
                result.push_back(matrix[i][right]);
            }
            right -= 1;
            if(top <= bottom){
                for(int i = right; i >= left; i--){
                    result.push_back(matrix[bottom][i]);
                }
                bottom -= 1;
            }
            if(left <= right){
                for(int i = bottom; i >= top; i--){
                    result.push_back(matrix[i][left]);
                }
                left += 1;
            }
        }
        return result;
    }
};

int main(){
    int m,n;
    cin >> m >> n;
    vector<vector<int>> matrix(m, vector<int>(n));
    for(int i = 0; i < m; i++){
        for(int j =0; j < n; j++){
            cin >> matrix[i][j];
        }
    }
    Solution solution;
    vector<int> result = solution.spiralOrder(matrix);
    for(int i = 0; i < m; i++){
        if(i > 0){
            cout << " ";
        }
        cout << result[i];
    }
    cout << endl;
    return 0;
}