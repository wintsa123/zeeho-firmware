// 功能：对比四字节配置与输入记录，完全相同返回真。
// 名称：FUN_080220a0
// 地址：0x80220a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080220a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_080202b2(&DAT_20007ec8,param_1,4,param_4,param_4);
  return iVar1 == 0;
}
