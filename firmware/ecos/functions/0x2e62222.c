// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26042、FUN_ram_02d10b6c、FUN_ram_02e6dedc、FUN_ram_02d1bb06、FUN_ram_02d1bc92，操作全局量 DAT_ram_9c003000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e62222
// 地址：0x2e62222
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e62222(void)

{
  int iVar1;
  int unaff_gp;

  _DAT_ram_9c0000f4 = 0x40000;
  FUN_ram_02e26042(0,0);
  FUN_ram_02d10b6c(unaff_gp + 0x2d58,0,0x14);
  *(undefined1 **)(unaff_gp + 0x2d58) = &DAT_ram_9c003000;
  FUN_ram_02e6dedc(0x92,0,1);
  FUN_ram_02d1bb06(*(undefined4 *)(unaff_gp + -0x1df28),unaff_gp + 0x2d58);
  iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df28));
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df28));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = unaff_gp + -0x25ea8;
  }
  else {
    iVar1 = unaff_gp + -0x25eb8;
  }
  FUN_ram_02e6869e(iVar1);
  return 0xffffffff;
}
