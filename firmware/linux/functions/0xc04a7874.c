// 功能：判断是否为 path_reachable。
// 名称：is_path_reachable
// 地址：0xc04a7874
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 is_path_reachable(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;

  while( true ) {
    if (*param_3 == param_1 + 0x10) {
      uVar1 = is_subdir(param_2,param_3[1]);
      return uVar1;
    }
    if (*(int *)(param_1 + 8) == param_1) break;
    param_2 = *(undefined4 *)(param_1 + 0xc);
    param_1 = *(int *)(param_1 + 8);
  }
  return 0;
}
