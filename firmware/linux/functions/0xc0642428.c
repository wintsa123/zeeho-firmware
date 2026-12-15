// 功能：htb 类叶子查询回调：类无子类（children 指针为空）时返回其叶子 qdisc（类+0xd8），非叶子类返回 NULL。
// 名称：htb_leaf
// 地址：0xc0642428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_leaf(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x5c) == 0) {
    return *(undefined4 *)(param_2 + 0xd8);
  }
  return 0;
}
