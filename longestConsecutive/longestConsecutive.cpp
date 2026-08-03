/*给定一个未排序的整数数组nums，找出数字连续的最长序列（不要求序列元素在原数组中连续）的长度。
*请你设计并实现时间复杂度为O(n)的算法解决此问题。
*输入共两行:第一行为一个整数n，代表数组nums的长度。第二行为n个整数,数字之间以空格分隔。
*输出一个整数，代表答案。
*input: 6
*       100 4 200 1 3 2
*output:4
*/
#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution{
public:
        int longestConsecutive(vector<int>& nums){
            //判断数组是否为空
            if(nums.empty()){
                return 0;
            }

            //使用哈希集合，存储数组元素，可以消除重复元素的影响
            unordered_set <int> num_set(nums.begin(),nums.end());
            int longest_streak = 0;
            //遍历哈希集合
            for(int num : num_set){
                //只有当num-1不存在时，才能为序列的起点
                if(num_set.find(num - 1) == num_set.end()){
                    int current_num = num;
                    int current_streak = 1;
                    //向右扩展，计算当前连续序列的长度
                    while(num_set.find(current_num + 1) != num_set.end()){
                        current_num += 1;
                        current_streak += 1;
                    }
                    //更新最长连续序列长度
                    longest_streak = max(longest_streak, current_streak);
                }
            }
            return longest_streak;
        }
};

int main(){
    //获取数组长度n
    int n;
    cin>>n;
    //获取数组
    vector<int> nums(n);
    for(int& num : nums){
        cin>>num;
    }
    //调用函数
    Solution solution;
    cout<<solution.longestConsecutive(nums)<<endl;
    return 0;
}