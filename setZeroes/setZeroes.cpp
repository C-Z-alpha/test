/*给定一个 m × n 的整数矩阵matrix。
如果矩阵中的某个元素为0，则将该元素所在行和所在列的所有元素都置为0。
请使用原地算法完成操作，并输出置零后的矩阵。
输入描述：
第一行输入两个整数m和n，分别表示矩阵的行数和列数。
接下来输入m行，每行包含n个整数，表示矩阵matri.中的元素。
输出描述：
输出m行，每行包含n个整数，表示置零后的矩阵。
每行中相邻两个整数之间用一个空格隔开。
输入：
3 3
1 1 1
1 0 1
1 1 1
输出：
1 0 1
0 0 0
1 0 1
*/
#include <iostream>
#include <vector>

using namespace std;

class Solution{
    public:
    void setZeroes(vector<vector<int>>& matrix){
        int m = matrix.size();
        int n = matrix[0].size();
        bool row_zero = false;
        bool col_zero = false;
        
        //先判断第0行、第0列是否有0，如果有就将row_zero、col_zero置true，表示矩阵最后需要将第0行或第0列清0
        for(int j = 0; j < n; j++){
            if(matrix[0][j] == 0){
                row_zero = true;
                break;
            }
        }
        for(int i = 0; i < m; i++){
            if(matrix[i][0] == 0){
                col_zero = true;
                break;
            }
        }

        //用第0行和第0列作为标记数组,如果 matrix[i][j] 为 0，就标记第 i 行和第 j 列需要清零
        for(int i = 1; i < m; i++){
            for(int j = 1; j < n; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }
        //根据matrix[i][0]和matrix[0][j]开始清零对应元素
        for(int i = 1; i < m; i++){
            for(int j = 1; j < n; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        //最后处理第0行和第0列
        if(row_zero == true){
            for(int j = 0; j < n; j++){
                matrix[0][j] = 0;
            }
        }
        if(col_zero == true){
            for(int i = 0; i < m; i++){
                matrix[i][0] = 0;
            }
        }
    }
};

int main(){
    int m, n;
    cin >> m >> n;
    //创建矩阵
    vector<vector<int>> matrix(m, vector<int>(n));
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cin >> matrix[i][j];
        }
    }
    Solution solution;
    solution.setZeroes(matrix);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(j > 0){
                cout << " ";
            }
            cout << matrix[i][j];
        }
        cout << endl;
    }
    return 0;
}