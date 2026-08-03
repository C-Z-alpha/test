/*给定一个长度为n的整数数组nums，将数组中的元素向右轮转k个位置，其中k是非负数。
轮转后，请输出数组nums。
输入描述:
第一行输入一个整数n，表示数组nums的长度。
第二行输入n个整数，表示数组nums中的元素。
第三行输入一个整数k，表示需要向右轮转的位置数。
输出描述:
输出n个整数，表示向右轮转k个位置后的数组。
相邻两个整数之间用一个空格隔开。
输入：  7
        1 2 3 4 5 6 7
        3
输出：  5 6 7 1 2 3 4
思路：这道题本质就是要将前 n-k 个元素 和 后 k 个元素进行调转。
那么就可以先将整个数组进行翻转，然后再分别翻转前 k 个元素和后 n-k 个元素
*/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution{
    public:
    void rotate(vector<int>& nums, int k){
        int n = nums.size();//获取数组长度
        if(n == 0){
            return;
        }
        k %= n;//避免k超过n
        //翻转数组
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
    }
};

int main(){
    int n,k;
    cin >> n;
    vector<int> nums(n);
    for(int& num : nums){
        cin >> num;
    }
    cin >> k;
    Solution solution;
    solution.rotate(nums,k);
    for(int i = 0; i < n; i++){
        if(i > 0){
            cout << " ";
        }
        cout << nums[i];
    }
    cout << endl;
    return 0;
}