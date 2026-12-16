// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f305e0、FUN_00f3504c、FUN_00f003c0、FUN_00f58e68、FUN_00f00568，操作全局量 DAT_00f5e607，读写参数对象字段。
// 名称：FUN_00f0057c
// 地址：0xf0057c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0057c(void)

{
  undefined4 uVar1;
  int unaff_r9;

  FUN_00f305e0(0);
  FUN_00f3504c(0,&DAT_00f5e607);
  uVar1 = FUN_00f003c0();
  _DAT_9c00318c = FUN_00f58e68(uVar1,1000000);
  _DAT_9c00318c = _DAT_9c00318c + -1;
  *(undefined4 *)(unaff_r9 + 0x80) = 1000000;
  *(undefined4 *)(unaff_r9 + 0x88) = 0;
  FUN_00f00568();
  return;
}
