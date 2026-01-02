/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2026-01-01 11:59:25
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2026-01-01 12:13:17
 * @FilePath: \.oj1\1.1.cc
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<cstdio>
using namespace std;
int main(){
    long long s;
    cin>>s;
    printf("%02d:%02d:%02d",s/3600,s%3600/60,s-s/3600*3600-s%3600/60*60);
    return 0;
}