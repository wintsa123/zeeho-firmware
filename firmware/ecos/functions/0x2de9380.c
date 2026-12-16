// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc67c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de9380
// 地址：0x2de9380
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de9380(int *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_gp;

  iVar8 = param_1[3];
  puVar10 = *(undefined4 **)(unaff_gp + -0x1e1a8);
  iVar9 = param_1[2];
  iVar6 = param_1[1];
  uVar1 = *(ushort *)((int)puVar10 + 0x26);
  uVar7 = (uint)*(byte *)((int)puVar10 + 0x69);
  if (0xff < uVar1) {
    for (; (int)uVar7 < 4; uVar7 = uVar7 + 1) {
      if (iVar9 <= iVar6) {
        *(char *)((int)puVar10 + 0x69) = (char)uVar7;
        param_1[1] = iVar6;
        return 0;
      }
      puVar4 = (undefined1 *)(*param_1 + iVar6);
      iVar6 = iVar6 + 1;
      *(undefined1 *)((int)puVar10 + uVar7 + 0x65) = *puVar4;
    }
    param_1[1] = iVar6;
    do {
    } while (uVar1 < 0x104);
    *(short *)((int)puVar10 + 0x22) =
         CONCAT11(*(undefined1 *)((int)puVar10 + 0x65),*(undefined1 *)((int)puVar10 + 0x66)) + -4;
    iVar6 = *(int *)(iVar8 + 0x5c);
    *(ushort *)((int)puVar10 + 0x26) = uVar1 - 4;
    uVar2 = *(undefined1 *)(puVar10 + 0x1a);
    uVar3 = *(undefined1 *)((int)puVar10 + 0x67);
    *(int *)(iVar8 + 0x5c) = iVar6 + -4;
    *(undefined2 *)(puVar10 + 8) = *(undefined2 *)(puVar10 + 9);
    uVar5 = FUN_ram_02dc67c8(puVar10,CONCAT11(uVar3,uVar2));
    *(undefined2 *)(puVar10 + 6) = uVar5;
    *puVar10 = FUN_ram_02dfa51e;
  }
  return 1;
}
