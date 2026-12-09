//week14-2 學習計畫math 第三題
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5=0,d10=0,d20=0;
        for(int b:bills){//進階的for迴圈
            if(b==5){
                d5++;
            }else if(b==10){
                d10++;
                if(d5>0) d5--;//有5元鈔就用掉一張
                else return false;//找錢失敗no!
            }else if(b==20){
                d20++;
             //有15元(10+5 5+5+5)零錢就找錢
                if(d10>0 && d5>0){
                    d10--;
                    d5--;
            }else if(d5>=3) d5=d5-3;
            else return false;//無法找錢 滾
           }
        }
        return true;
    }
};
