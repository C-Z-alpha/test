/*给你一个字符串数组，请你将字母异位词组合在一起。可以按任意顺序输出结果列表。
*字母异位词是由重新排列源单词的所有字母得到的一个新单词。
*输入描述:
*输入共两行,
*第一行一个整数n，代表字符串数组长度。第二行有n个字符串，代表字符串数组，字符串之间以空格分隔。
*输出描述:
*输出结果列表，每一行表示一组。 每一组的字符串以空格分隔。
*input: 6
        eat tea tan ate nat bat
*output:bat
        nat tan
        ate eat tea
*思路：两个词为字母异位词，本质上就是两个字符串排序之后的字符串相等。
*所以我们可以建立一个哈希表 < 键:字符串string , 值:排序前的字符串数组vector<string> >
*如<"aet",{"ate","eat","tea"}>
*接着枚举每一个字符串，将它排序作为键归类，然后插入哈希表的值数组即可
*/
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution{
public:
    vector <vector <string>> groupAnagrams(vector <string> & strs){
        //创建哈希表，键为排序后的字符串string，值为字母异位词构成的字符串数组vector<string>
        unordered_map <string,vector<string>> mp;
        
        //遍历所有字符串
        for(string str:strs){
            //将str复制给key，让key作为分组依据，如str为“eat”，则key为“aet”
            string key = str;
            sort(key.begin(),key.end());//将key中的字符按照字典顺序对齐，这样下次遇到“ate”或“tea”时，会正确分到“aet”这组
            
            //将原字符串加入对应分组，如将“eat”加入到“aet”中
            mp[key].push_back(str);
        }

        //定义一个ans数组，取出哈希表中所有分组
        vector <vector <string>> ans;
        for(auto& item : mp){
            ans.push_back(item.second); //ans = {{"eat", "tea", "ate"},{"tan", "nat"},{"bat"}}
        }

        //每组内部按字典排序，保证输出稳定
        for(auto& group : ans){
            sort(group.begin(),group.end());
        }

        // 分组之间先按长度排序，再按字典序排序，保证输出稳定
        sort(ans.begin(),ans.end(),[](const vector <string>& a ,const vector <string>& b){
            if(a.size() != b.size()){
                return a.size() < b.size();
            }
            return a < b;
        });
        // 返回分组结果
        return ans;
    }
};

int main(){
    //定义字符串数组长度
    int n;
    cin>>n;
    //设置字符串数组获取字符串
    vector <string> strs(n);
    for(int i = 0;i < n;++i){
        cin>>strs[i];
    }
    //调用函数
    Solution solution;
    vector<vector<string>> result = solution.groupAnagrams(strs);

    for (auto& group : result) {                    // 每一行输出一组
        for (int i = 0; i < group.size(); i++) {
            if (i > 0) {
                cout << " ";                        //组内字符串用空格分隔
            }
            cout << group[i];
        }
        cout << endl;
    }

    return 0;
}