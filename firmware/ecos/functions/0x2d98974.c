// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d3d2、0x2d3d4、0x2d3d9。
// 名称：FUN_ram_02d98974
// 地址：0x2d98974
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98974(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = param_1[4];
  iVar6 = *param_1;
  iVar7 = param_1[2];
  uVar3 = (uint)*(ushort *)(iVar2 + 0x2d3d2);
  puVar4 = (undefined1 *)(param_1[1] + iVar6);
  while( true ) {
    iVar5 = (int)puVar4 - iVar6;
    if (7 < uVar3) {
      param_1[1] = iVar5;
      *(undefined2 *)(iVar2 + 0x2d3d2) = 0;
      if (*(char *)(iVar2 + 0x2d3d4) == '\0') {
        uVar3 = (uint)*(byte *)(iVar2 + 0x2d3d9) << 0x10 | (uint)*(byte *)(iVar2 + 0x2d3da) << 8 |
                (uint)*(byte *)(iVar2 + 0x2d3db);
        iVar6 = 0x2d3d8;
      }
      else {
        uVar3 = (uint)*(byte *)(iVar2 + 0x2d3da) << 0x10 | (uint)*(byte *)(iVar2 + 0x2d3d9) << 8 |
                (uint)*(byte *)(iVar2 + 0x2d3d8);
        iVar6 = 0x2d3db;
      }
      *(uint *)(iVar2 + (*(int *)(iVar2 + 0x2d3a8) + 0xb513) * 4 + 8) =
           uVar3 | (uint)*(byte *)(iVar2 + iVar6) << 0x18;
      uVar3 = *(int *)(iVar2 + 0x2d3a8) + 1;
      *(uint *)(iVar2 + 0x2d3a8) = uVar3;
      if (*(uint *)(iVar2 + 0x2d3ac) < uVar3) {
        *(undefined4 *)(iVar2 + 0x2d3a8) = 1;
        *(code **)(iVar2 + 8) = FUN_ram_02d98a62;
      }
      return 1;
    }
    if (iVar7 <= iVar5) break;
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    *(undefined1 *)(iVar2 + 0x2d3d4 + uVar3) = uVar1;
    uVar3 = uVar3 + 1;
  }
  param_1[1] = iVar5;
  *(short *)(iVar2 + 0x2d3d2) = (short)uVar3;
  return 0;
}
