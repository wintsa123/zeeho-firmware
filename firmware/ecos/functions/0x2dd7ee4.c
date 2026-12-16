// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd7c30、FUN_ram_02dd7e5c、FUN_ram_02d7f68a、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd7ee4
// 地址：0x2dd7ee4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd7ee4(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x2d400);
  iVar3 = iVar5 + param_2 * 0x7f4;
  bVar1 = *(byte *)(iVar3 + 0x1186e);
  uVar6 = (uint)bVar1;
  if ((((uVar6 < 0x20) && (param_2 < 0x100)) && (*(int *)(iVar3 + 0x11868) == 1)) &&
     (*(int *)(iVar5 + uVar6 * 0x838 + 0x1168) == 1)) {
    iVar3 = FUN_ram_02dd7c30(param_1,uVar6 * 0x838 + 0x1168 + iVar5,uVar6);
    iVar5 = FUN_ram_02dd7e5c(param_1,param_2 * 0x7f4 + 0x11868 + iVar5,param_2);
    if ((iVar3 != -1) && (iVar5 != -1)) {
      if (((iVar3 == -2) || (iVar5 == -2)) &&
         ((*(char *)(iVar4 + 0x2d3f4) == '\0' &&
          (puVar2 = (undefined4 *)FUN_ram_02d7f68a(*(undefined4 *)(param_1 + 0x1c)),
          puVar2 != (undefined4 *)0x0)))) {
        uVar7 = *(undefined4 *)(iVar4 + 0x2d280);
        uVar8 = *(undefined4 *)(iVar4 + 0x2d284);
        uVar9 = *(undefined4 *)(iVar4 + 0x2d288);
        uVar10 = *(undefined4 *)(iVar4 + 0x2d28c);
        uVar11 = *(undefined4 *)(iVar4 + 0x2d290);
        uVar12 = *(undefined4 *)(iVar4 + 0x2d294);
        uVar13 = *(undefined4 *)(iVar4 + 0x2d298);
        uVar14 = *(undefined4 *)(iVar4 + 0x2d29c);
        uVar15 = *(undefined4 *)(iVar4 + 0x2d2a0);
        puVar2[1] = *(undefined4 *)(iVar4 + 0x2d27c);
        puVar2[2] = uVar7;
        puVar2[3] = uVar8;
        puVar2[4] = uVar9;
        puVar2[5] = uVar10;
        puVar2[6] = uVar11;
        puVar2[7] = uVar12;
        puVar2[8] = uVar13;
        puVar2[9] = uVar14;
        puVar2[10] = uVar15;
        uVar7 = *(undefined4 *)(iVar4 + 0x2d2a8);
        uVar8 = *(undefined4 *)(iVar4 + 0x2d2ac);
        uVar9 = *(undefined4 *)(iVar4 + 0x2d2b0);
        uVar10 = *(undefined4 *)(iVar4 + 0x2d2b4);
        uVar11 = *(undefined4 *)(iVar4 + 0x2d2b8);
        uVar12 = *(undefined4 *)(iVar4 + 0x2d2bc);
        uVar13 = *(undefined4 *)(iVar4 + 0x2d2c0);
        puVar2[0xb] = *(undefined4 *)(iVar4 + 0x2d2a4);
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar8;
        puVar2[0xe] = uVar9;
        puVar2[0xf] = uVar10;
        puVar2[0x10] = uVar11;
        puVar2[0x11] = uVar12;
        puVar2[0x12] = uVar13;
        FUN_ram_02d10ba6(puVar2 + 0x14,uVar6 * 0x838 + 0x1168 + *(int *)(iVar4 + 0x2d400));
        FUN_ram_02d10ba6(puVar2 + 0x222,param_2 * 0x7f4 + 0x11868 + *(int *)(iVar4 + 0x2d400));
        *(byte *)((int)puVar2 + 0x4d) = bVar1;
        *(char *)(puVar2 + 0x13) = (char)param_2;
        *(char *)((int)puVar2 + 0x4e) = (char)*(undefined4 *)(*(int *)(iVar4 + 0x2d400) + 0xa80e4);
        *puVar2 = 1;
        *(undefined1 *)((int)puVar2 + 0x4f) = *(undefined1 *)(iVar4 + 0x2d3e9);
        return 1;
      }
      return 1;
    }
  }
  return 0;
}
