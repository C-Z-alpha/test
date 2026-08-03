/*以数组intervals表示若干个区间的集合，其中单个区间为intervalsi[start_i,end_i]。
请你合并所有重叠的区间，并输出一个不重叠的区间数组，该数组需恰好覆盖输入中的所有区间。
输入描述:
第一行为一个整数n，代表数组intervals的长度。
接下来的n行，每行有两个整数start_i,end_i，代表第i个区间。
输出描述:
每行输出一个区间，区间的数字以空额分隔。每个区间以start_i升序输出。
输入：
4
1 3
2 6
8 10
15 18
输出：
1 6
8 10
15 18
*/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution{
    public:
    vector<vector<int>> merge(vector<vector<int>>& intervals){
        if(intervals.empty()){
            return {};              //如果区间数组为空，返回空数组
        }

        //***按照区间左端点大小从左到右排序
        sort(intervals.begin(),intervals.end());
        //定义一个merged保存合并后的区间
        vector<vector<int>> merged;
        //遍历intervals里的每一个区间
        for(auto& interval : intervals){
            //如果merged为空，或当前区间不和上一个区间重合，就把当前区间加入答案
            if(merged.empty() || merged.back()[1] < interval[0]){
                merged.push_back(interval);
            }
            //否则说明有重合，需要更新上一个区间的右端点
            merged.back()[1] = max(merged.back()[1], interval[1]);
        }
        return merged;
    }
};

int main(){
    int n;
    cin >> n;
    vector<vector<int>> intervals(n, vector<int>(2));
    for(int i = 0; i < n; i++){
        cin >> intervals[i][0] >> intervals[i][1];
    }
    Solution solution;
    vector<vector<int>> result = solution.merge(intervals);
    for(auto& interval : result){
        cout << interval[0] << " " << interval[1] <<endl;
    }
    return 0;
}