// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5de3a
// 地址：0x2e5de3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5de3a(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x126c);
  FUN_ram_02d10b6c(iVar1,0,0x100);
  *(undefined2 *)(iVar1 + 0x7a) = 0xcf00;
  *(undefined2 *)(iVar1 + 0x7c) = 0xcfcf;
  *(undefined2 *)(iVar1 + 0x7e) = 0xcfcf;
  *(undefined2 *)(iVar1 + 0x80) = 0xcfcf;
  *(undefined2 *)(iVar1 + 0xa8) = 0x8f31;
  *(undefined2 *)(iVar1 + 0xba) = 0xb480;
  *(undefined2 *)(iVar1 + 0xbc) = 0x3401;
  *(undefined2 *)(iVar1 + 0xbe) = 0xb401;
  *(undefined2 *)(iVar1 + 0xc0) = 0x3402;
  *(undefined2 *)(iVar1 + 0xc2) = 0xb402;
  *(undefined2 *)(iVar1 + 0xc4) = 0x3403;
  *(undefined2 *)(iVar1 + 0xc6) = 0xa403;
  *(undefined2 *)(iVar1 + 0xd0) = 0x500;
  return 0;
}
