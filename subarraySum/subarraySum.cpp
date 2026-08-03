/*给你一个整数数组nums和一个整数k，请你统计并输出该数组中和为k的子数组的个数。
*子数组是数组中元素的连续非空序列。
*输入描述：输入共两行。
*第一行为两个整数：n，k。
*第二行为n个整数nums0,nums1,...,numsn-1，数字之间以空格分隔。
*输出描述：一个整数，表示答案。
*/
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution{
    public:
    int subarraySum(vector<int>& nums,int k){
        int n = nums.size();                        //获取原数组长度
        
        //定义前缀和数组prefix，并计算前缀和prefix[0],prefix[1],...,prefix[n],依次放到数组中
        vector<long long> prefix(n + 1, 0);         //多留一个位置表示空前缀 prefix[0]  
        //为了更好地处理边界情况，值从 1 开始存储, prefix[0] = 0 表示前 0 个元素之和，即空前缀
        for(int i = 1; i <= n; i++){
            prefix[i] = prefix[i-1] + nums[i-1];    //依次计算 nums 前 1 个、前 2 个……前 n 个元素的和
        }

        //记录满足条件的子数组数量
        int ans = 0;
        //建立哈希表，记录前缀和出现的次数，<前缀和 , 这个前缀和出现过多少次>
        unordered_map<long long,int> mp;
        mp[prefix[0]] = 1;                          //在遍历数组之前，前缀和 0 已经出现过一次。

        // 在之前的前缀和中寻找 prefix[i] - k
        for(int i = 1; i <= n; i++){
            long long target = prefix[i] - k;
            if(mp.find(target) != mp.end()){
                ans += mp[target];
            }
            mp[prefix[i]]++;
        }
        return ans;
    }
};

int main(){
    //获取输入：数组长度n，整数k；
    int n,k;
    cin>>n>>k;
    //获取数组
    vector<int> nums(n);
    for(int& num : nums){
        cin>>num;
    }
    //调用函数
    Solution solution;
    cout<<solution.subarraySum(nums,k)<<endl;
    return 0;
}