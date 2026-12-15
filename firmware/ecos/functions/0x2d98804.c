// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d3d0、0x2d3d2、0x2d3d4。
// 名称：FUN_ram_02d98804
// 地址：0x2d98804
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98804(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = param_1[4];
  iVar7 = *param_1;
  uVar2 = *(ushort *)(iVar3 + 0x2d3d0);
  iVar8 = param_1[2];
  uVar4 = (uint)*(ushort *)(iVar3 + 0x2d3d2);
  puVar5 = (undefined1 *)(param_1[1] + iVar7);
  while( true ) {
    iVar6 = (int)puVar5 - iVar7;
    if (uVar2 <= uVar4) {
      param_1[1] = iVar6;
      *(ushort *)(iVar3 + 0x2d3d2) = uVar2;
      return 1;
    }
    if (iVar8 <= iVar6) break;
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *(undefined1 *)(iVar3 + 0x2d3d4 + uVar4) = uVar1;
    uVar4 = uVar4 + 1;
  }
  param_1[1] = iVar6;
  *(short *)(iVar3 + 0x2d3d2) = (short)uVar4;
  return 0;
}
