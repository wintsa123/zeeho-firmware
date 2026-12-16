// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f58b4c，使用字符串 "bootm_low"，根据条件分支处理。
// 名称：FUN_00f1b2a4
// 地址：0xf1b2a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b2a4(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_00f19658("bootm_low");
  if (iVar1 == 0) {
    return;
  }
  FUN_00f58b4c(iVar1,0,0x10,in_r3);
  return;
}
