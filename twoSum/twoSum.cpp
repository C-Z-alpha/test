/*给定一个整数数组 nums 和一个整数目标值 target，
*请你在该数组中找出和为目标值 target 的那两个整数，并输出它们的数组下标。
*你可以假设每种输入只会对应一个答案，并且你不能使用两次相同的元素。
*你可以按任意顺序输出答案。
*输入描述:
*输入共两行。
*第一行为两个整数n，target，代表数组nums的长度和目标值。第二行为n个整数，数字之间以空格分隔。
*输出描述
*一行两个整数，以空格分隔，表示两个元素的数组下标。
*input: 4 9
*       2 7 3 5
*output:0 1
*/
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution{
public:
    vector <int> twosum(vector <int> nums, int target){
        //创建一个哈希表存储元素及其下标
        unordered_map <int, int> num_to_index;
        //遍历数组
        for(int i=0; i < nums.size(); i++){
            int num = nums[i];
            //计算需要的补数target-num
            int complement = target - num;
            //判断补数是否在哈希表中存在，存在则返回其下标
            if(num_to_index.count(complement)){
                return {num_to_index[complement],i};
            }
            //不存在就把当前值加入表中
            num_to_index[num] = i;
        }

        // 根据题意，这种情况不会发生
        return {};
    }

};

int main(){
    //获取输入
    int n,target;
    cin>>n>>target;
    //读取数组
    vector <int> nums(n);
    for(int &num : nums){
        cin>>num;
    }
    //调用函数输出结果
    Solution solution;
    vector <int> result = solution.twosum(nums,target);
    
    if(result.size()==2){
        cout<<result[0]<<" "<<result[1]<<endl;
    }
    else{
        cout << "没有找到答案\n";
    }
    return 0;
}