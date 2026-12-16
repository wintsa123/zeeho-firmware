// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da5a50、FUN_ram_02dc67c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88f1c
// 地址：0x2d88f1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88f1c(int *param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_gp;

  iVar7 = param_1[2];
  puVar8 = *(undefined4 **)(unaff_gp + -0x1e1a8);
  iVar5 = param_1[1];
  uVar6 = (uint)*(byte *)((int)puVar8 + 0x69);
  if (0xff < *(ushort *)((int)puVar8 + 0x26)) {
    for (; (int)uVar6 < 4; uVar6 = uVar6 + 1) {
      if (iVar7 <= iVar5) {
        *(char *)((int)puVar8 + 0x69) = (char)uVar6;
        param_1[1] = iVar5;
        return 0;
      }
      puVar1 = (undefined1 *)(*param_1 + iVar5);
      iVar5 = iVar5 + 1;
      *(undefined1 *)((int)puVar8 + uVar6 + 0x65) = *puVar1;
    }
    param_1[1] = iVar5;
    uVar2 = CONCAT11(*(undefined1 *)((int)puVar8 + 0x65),*(undefined1 *)((int)puVar8 + 0x66));
    if (uVar2 - 5 < 0xd0fc) {
      *(ushort *)((int)puVar8 + 0x22) = uVar2 - 4;
      uVar3 = CONCAT11(*(undefined1 *)((int)puVar8 + 0x67),*(undefined1 *)(puVar8 + 0x1a));
      *(undefined2 *)(puVar8 + 8) = *(undefined2 *)(puVar8 + 9);
      if ((*(byte *)(unaff_gp + -0x1e36d) & 0xf0) == 0) {
        uVar3 = FUN_ram_02da5a50(puVar8,uVar3,FUN_ram_02da5a50);
      }
      else {
        uVar3 = FUN_ram_02dc67c8(puVar8,uVar3);
      }
      *(undefined2 *)(puVar8 + 6) = uVar3;
      pcVar4 = FUN_ram_02d88fc8;
    }
    else {
      pcVar4 = FUN_ram_02d888a0;
    }
    *puVar8 = pcVar4;
  }
  return 1;
}
