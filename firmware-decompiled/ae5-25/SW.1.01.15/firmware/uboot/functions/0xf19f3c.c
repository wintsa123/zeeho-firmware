// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658，使用字符串 "silent"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f19f3c
// 地址：0xf19f3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f19f3c(void)

{
  int iVar1;
  int unaff_r9;

  *(undefined4 *)(unaff_r9 + 0x1c) = 1;
  iVar1 = FUN_00f19658("silent");
  if (iVar1 != 0) {
    *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) | 4;
  }
  return 0;
}
