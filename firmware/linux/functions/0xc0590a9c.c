// 功能：查找 free_cb。
// 名称：find_free_cb
// 地址：0xc0590a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_free_cb(undefined4 param_1,int param_2,int *param_3)

{
  if (*(int *)(param_2 + 0xec) == 0) {
    *param_3 = param_2;
    return 1;
  }
  return 0;
}
