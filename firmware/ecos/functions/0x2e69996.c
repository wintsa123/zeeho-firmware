// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6958c、FUN_ram_02d10c58、FUN_ram_02e69686，读写参数对象字段。
// 名称：FUN_ram_02e69996
// 地址：0x2e69996
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69996(void)

{
  int iVar1;
  undefined4 extraout_a2;
  int unaff_gp;

  iVar1 = FUN_ram_02e6958c(unaff_gp + 0x37f8);
  *(undefined4 *)(unaff_gp + 0x387c) = 0;
  *(int *)(unaff_gp + 0x3880) = iVar1;
  FUN_ram_02d10c58(iVar1 + 0xc);
  iVar1 = FUN_ram_02e69996();
  FUN_ram_02e69686(iVar1,extraout_a2);
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}
