// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0，操作全局量 DAT_ram_02eb8774，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4b1d8
// 地址：0x2e4b1d8
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e4b1d8(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int unaff_gp;

  if (param_1 == 1) {
    uVar1 = FUN_ram_02e5e4a0(0x28);
    if (uVar1 < 0x25) {
      uVar1 = (uint)*(ushort *)(&DAT_ram_02eb8774 + uVar1 * 2);
    }
    else {
      uVar1 = 4;
    }
    *(short *)(unaff_gp + 0x20866) = (short)uVar1;
    puVar2 = (uint *)0x2ffe000;
  }
  else if (param_1 == 2) {
    uVar1 = FUN_ram_02e5e4a0(0x48);
    if (uVar1 < 0x25) {
      uVar1 = (uint)*(ushort *)(&DAT_ram_02eb8774 + uVar1 * 2);
    }
    else {
      uVar1 = 4;
    }
    *(short *)(unaff_gp + 0x207ee) = (short)uVar1;
    puVar2 = (uint *)0x2ffe000;
  }
  else {
    uVar1 = (uint)*(ushort *)(unaff_gp + 0x20868);
    puVar2 = param_2;
  }
  *param_2 = uVar1;
  return ZEXT48(puVar2) << 0x20;
}
