/*存在重复元素
*给定一个整数数组nums，判断数组中是否存在重复元素
*例：输入nums = [1,2,3,1]，输出true
*范围： 1 <= nums.length <= 10^5 , −10^9 <= nums[i] <=10^9
*/
//思路：哈希表
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution{
public:
        bool containsDuplicate(vector <int> & nums){
            //使用哈希集合记录已经出现过的元素
            unordered_set <int> seen;

            //遍历数组
            for(int num : nums){
                //当前元素已存在
                if(seen.count(num)){
                    return true;
                }
                //否则加入集合
                seen.insert(num);
            }
            //遍历结束无重复
            return false;
        }
};

int main(){
    //读取数组长度
    size_t n;
    cin >> n;

    vector <int> nums(n);
    //读取数组元素
    for(int &num : nums){
        cin >> num;
    }

    //调用函数并输出结果
    Solution solution;
    cout<<(solution.containsDuplicate(nums) ? "True":"False")<<endl;
    return 0;
}