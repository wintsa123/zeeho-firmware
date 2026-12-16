// 功能：把输入指针所指的值写入 0x20007a80，返回零。
// 名称：FUN_08039480
// 地址：0x8039480
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08039480(undefined4 *param_1)

{
  _DAT_20007a80 = *param_1;
  return 0;
}
