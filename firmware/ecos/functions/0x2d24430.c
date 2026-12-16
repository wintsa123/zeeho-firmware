// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19e24、FUN_ram_02d1a1b6、FUN_ram_02d10ba6、FUN_ram_02d19e58、FUN_ram_02d1a142，操作全局量 DAT_ram_9c008124、DAT_ram_9c0081a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d24430
// 地址：0x2d24430
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d24430(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;

  puVar1 = param_2 + 5;
  puVar2 = param_2;
  puVar4 = param_1;
  do {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while (puVar2 != puVar1);
  if (param_2 == (undefined4 *)0x9c008110) {
    uVar5 = (uint)*(ushort *)(param_1 + 2);
    if (0x3c < uVar5) {
      uVar3 = FUN_ram_02d19e24(_DAT_ram_9c008128);
      param_1[6] = uVar3;
      uVar3 = FUN_ram_02d19e24(param_1[3]);
      param_1[3] = uVar3;
      FUN_ram_02d1a1b6(param_1[6],uVar5 + 0x43 & 0xffffffc0);
      return;
    }
    param_1 = param_1 + 5;
    for (puVar2 = (undefined4 *)&DAT_ram_9c008124;
        (undefined1 *)((int)puVar2 - (uVar5 + 3 & 0xfffffffc)) != &DAT_ram_9c008124;
        puVar2 = puVar2 + 1) {
      *param_1 = *puVar2;
      param_1 = param_1 + 1;
    }
    return;
  }
  if (param_1 != (undefined4 *)0x9c008190) {
    if (*(ushort *)(param_2 + 2) < 0x3d) {
      FUN_ram_02d10ba6(param_1 + 5);
      return;
    }
    param_1[6] = param_2[6];
    return;
  }
  uVar5 = (uint)*(ushort *)(param_2 + 2);
  if (0x3c < uVar5) {
    _DAT_ram_9c0081a8 = FUN_ram_02d19e58(param_2[6]);
    uRam9c00819c = FUN_ram_02d19e58(param_2[3]);
    FUN_ram_02d1a142(param_2[6],uVar5 + 0x43 & 0xffffffc0);
    return;
  }
  puVar4 = (undefined4 *)&DAT_ram_9c0081a4;
  for (puVar2 = puVar1; (undefined4 *)((int)puVar2 - (uVar5 + 3 & 0xfffffffc)) != puVar1;
      puVar2 = puVar2 + 1) {
    *puVar4 = *puVar2;
    puVar4 = puVar4 + 1;
  }
  return;
}
