// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02d12b30、FUN_ram_02e6cd8c、FUN_ram_02d1adb8，操作全局量 DAT_ram_02eb9208、DAT_ram_02eb9308，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4d092
// 地址：0x2e4d092
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4d092(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xa1);
  iVar4 = 9;
  *param_1 = uVar1 >> 6 & 1;
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    uVar1 = FUN_ram_02e5e340(0xb5U - iVar4 & 0xffff);
    param_1[1] = (&DAT_ram_02eb9208)[(int)(uVar1 & 0x3f0) >> 4];
    uVar2 = FUN_ram_02d12b30((int)(short)uVar1 >> 10);
    uVar3 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
    param_1[9] = uVar3;
    param_1[0x11] = (&DAT_ram_02eb9308)[uVar1 & 0xf];
    param_1 = param_1 + 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
