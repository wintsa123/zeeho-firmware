// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f58ca8，使用字符串 "bootm_size"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1b2cc
// 地址：0xf1b2cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b2cc(void)

{
  int iVar1;
  int *unaff_r9;

  iVar1 = FUN_00f19658("bootm_size");
  if (iVar1 != 0) {
    iVar1 = FUN_00f58ca8(iVar1,0,0x10);
    return iVar1;
  }
  iVar1 = FUN_00f19658("bootm_low");
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00f58ca8(iVar1,0,0x10);
  }
  return *(int *)(*unaff_r9 + 0x1c) - iVar1;
}
