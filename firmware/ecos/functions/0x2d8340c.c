// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100、0xffff、0x102，返回处理结果。
// 名称：FUN_ram_02d8340c
// 地址：0x2d8340c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8340c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;

  iVar5 = *(int *)(param_1 + 0x14);
  iVar10 = *(int *)(param_1 + 0x20);
  uVar8 = (uint)*(ushort *)(iVar5 + 200);
  uVar1 = *(ushort *)(iVar5 + 0x100);
  uVar6 = uVar8 + 4 & 0xffff;
  uVar2 = *(ushort *)(iVar5 + 0xd6);
  uVar7 = (uint)uVar2;
  if ((int)(uint)uVar1 < (int)*(char *)(iVar5 + 0xd8)) {
    *(uint *)(iVar5 + 0x30) = uVar8;
    bVar3 = *(byte *)(*(int *)(iVar5 + 0xd0) + uVar7);
    *(ushort *)(iVar5 + 0x102) = (ushort)bVar3;
    puVar4 = (undefined4 *)(*(int *)(iVar5 + 0xf4) + bVar3 * uVar6);
    uVar9 = *(undefined4 *)(iVar10 + 0x378);
    *(undefined4 **)(iVar5 + 0xfc) = puVar4;
    *(undefined4 *)(*(int *)(iVar5 + 0x108) + ((int)uVar7 / (int)*(char *)(iVar5 + 0xd8)) * 4) =
         uVar9;
    *(ushort *)(iVar5 + 0x100) = uVar1 + 1;
    *(ushort *)(iVar5 + 0xd6) = uVar2 + 1;
    *puVar4 = 0x380fc7f;
    *(undefined4 **)(iVar5 + 0xfc) = puVar4 + 1;
    *(code **)(iVar5 + 8) = FUN_ram_02d8379e;
  }
  else {
    *(undefined2 *)(iVar5 + 0x100) = 0;
    *(uint *)(iVar5 + 0x30) = uVar8;
    if (uVar7 < *(ushort *)(iVar5 + 0xd4)) {
      *(int *)(iVar5 + 0xe0) = *(int *)(iVar5 + 0xe0) + 1;
      *(code **)(iVar5 + 8) = FUN_ram_02d835d6;
      return *(int *)(param_1 + 8) != *(int *)(param_1 + 4);
    }
    iVar10 = uVar6 * *(ushort *)(iVar5 + 0xd4);
    *(code **)(iVar5 + 8) = FUN_ram_02d8611a;
    *(undefined4 *)(iVar5 + 0x10c) = 0;
    *(int *)(iVar5 + 0x114) = iVar10;
    *(int *)(iVar5 + 0x110) = iVar10;
    *(undefined2 *)(iVar5 + 0xd6) = 0;
    *(undefined4 *)(iVar5 + 0xe0) = 0;
    *(undefined4 *)(iVar5 + 0xf0) = 0;
  }
  return true;
}
