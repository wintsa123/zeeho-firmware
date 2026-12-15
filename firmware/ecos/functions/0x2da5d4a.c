// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0a8、0x1dfc0、0xffffffff。
// 名称：FUN_ram_02da5d4a
// 地址：0x2da5d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5d4a(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar3 = unaff_gp + 0x1d0a8 + param_1 * 0x18;
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == -1) {
    return;
  }
  bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + param_1);
  *(undefined4 *)(iVar3 + 4) = 0xffffffff;
  iVar3 = (uint)bVar1 * 4;
  if (param_1 == 0) {
    *(undefined4 *)(iVar3 + -0x63ff5bf0) = *(undefined4 *)(unaff_gp + 0x1ccb8 + iVar4 * 4);
    uVar2 = *(uint *)(unaff_gp + 0x1cf58 + iVar4 * 4);
  }
  else {
    iVar5 = iVar4 + param_1 * 0x2a;
    *(uint *)(iVar3 + -0x63ff5bf0) = *(uint *)(unaff_gp + 0x1ccb8 + iVar5 * 4) | 0x100000;
    uVar2 = *(uint *)(unaff_gp + 0x1cf58 + iVar5 * 4) | 0x100000;
  }
  *(uint *)(iVar3 + -0x63ff5bec) = uVar2;
  *(int *)(unaff_gp + 0x1d0a8 + param_1 * 0x18 + 0x10) = iVar4;
  return;
}
