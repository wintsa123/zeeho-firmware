// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b0b8、0x468、0x11a。
// 名称：FUN_ram_02d9c1c0
// 地址：0x2d9c1c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9c1c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int unaff_gp;

  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  iVar2 = unaff_gp + 0x1b0b8;
  iVar4 = iVar2 + uVar3 * 0x468;
  if ((*(int *)(param_1 + 8) != 3) &&
     (uVar6 = *(uint *)(iVar2 + ((uint)*(byte *)(iVar4 + 0xfd) + uVar3 * 0x11a) * 4 + 0x24),
     uVar6 != 0xff)) {
    *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) & ~(1 << (uVar6 & 0x1f));
  }
  uVar1 = *(ushort *)(unaff_gp + uVar3 * 0xe + 0x19edc);
  iVar2 = iVar2 + uVar3 * 0x468;
  puVar7 = (uint *)(iVar2 + 0xc0);
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    uVar6 = *puVar7;
    uVar5 = 1 << (uVar3 & 0x1f);
    if (((uVar5 & uVar6) == 0) && ((*(uint *)(iVar2 + 200) & uVar5) == 0)) {
      *puVar7 = uVar6 | uVar5;
    }
  }
  return 0;
}
