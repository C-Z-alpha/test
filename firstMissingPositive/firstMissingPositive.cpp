/*给定一个未排序的整数数组nums，请你找出其中没有出现的最小的正整数。
请你实现时间复杂度为o(n)并且只使用常数级别额外空间的解决方案。
输入描述:
第一行输入整数n，表示数组nums的长度。第二行输入n个整数，表示数组nums的元素。
输出描述:
输出一个整数，表示nums中缺失的最小正整数。
输入：
3
1 2 0
输出：
3
*/
#include <iostream>
#include <vector>

using namespace std;

class Solution{
    public:
    int firstMissingPositive(vector<int>& nums){
        int n = nums.size();
        // 把每个数字放到它应该在的位置上
        // 代码里下标从 0 开始计数，所以数字 x 应该放在下标 x - 1 的位置
        for(int i = 0; i < n; i++){
            //只有[1,n]才成立
            // nums[nums[i] - 1] != nums[i] 是为了防止交换相同数字导致死循环
            while(1 <= nums[i] && nums[i] <=n && nums[nums[i]-1] != nums[i]){
                swap(nums[nums[i]-1], nums[i]);
            }
        }

        for(int i = 0; i < n; i++){
            //判断当前下标和数字是否对应
            if(nums[i] != i + 1){
                return i + 1;
            }
        }
        return n + 1;
    }
};

int main(){
    //输入数组长度
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int& num : nums){
        cin >> num;
    }
    Solution solution;
    cout << solution.firstMissingPositive(nums) << endl;
    return 0;
}