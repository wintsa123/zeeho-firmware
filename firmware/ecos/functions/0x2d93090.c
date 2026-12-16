// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f68a、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d93090
// 地址：0x2d93090
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d93090(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar5 = *(int *)(param_1[7] + 0x1d0);
  *(undefined1 *)(iVar5 + 0x2d3a7) = 0;
  iVar6 = *(int *)(*(int *)(iVar5 + 0x2d400) + 0xa5340);
  if ((((*(char *)(iVar5 + 0x2d3f4) != '\0') ||
       (piVar3 = (int *)FUN_ram_02d7f68a(param_1[7]), piVar3 == (int *)0x0)) ||
      ((*(int *)(iVar6 + 0x1335c) != 0 && (*(int *)(iVar6 + 0x13360) != 0)))) || (*piVar3 == 0)) {
    iVar7 = param_1[1];
    iVar6 = *param_1;
    *(int *)(iVar5 + 0x2d374) = iVar6;
    iVar6 = iVar6 + iVar7;
    *(byte *)(iVar5 + 0x2d3e9) = (*(byte *)(iVar6 + 4) & 3) + 1;
    *(byte *)(iVar5 + 0x2d3dc) = *(byte *)(iVar6 + 5) & 0x1f;
    param_1[1] = iVar7 + 6;
    *(code **)(iVar5 + 8) = FUN_ram_02d92f58;
    return 1;
  }
  bVar1 = *(byte *)((int)piVar3 + 0x4d);
  bVar2 = *(byte *)(piVar3 + 0x13);
  iVar7 = piVar3[2];
  iVar8 = piVar3[3];
  iVar9 = piVar3[4];
  iVar10 = piVar3[5];
  iVar11 = piVar3[6];
  iVar12 = piVar3[7];
  iVar13 = piVar3[8];
  iVar14 = piVar3[9];
  iVar15 = piVar3[10];
  *(int *)(iVar5 + 0x2d27c) = piVar3[1];
  *(int *)(iVar5 + 0x2d280) = iVar7;
  *(int *)(iVar5 + 0x2d284) = iVar8;
  *(int *)(iVar5 + 0x2d288) = iVar9;
  *(int *)(iVar5 + 0x2d28c) = iVar10;
  *(int *)(iVar5 + 0x2d290) = iVar11;
  *(int *)(iVar5 + 0x2d294) = iVar12;
  *(int *)(iVar5 + 0x2d298) = iVar13;
  *(int *)(iVar5 + 0x2d29c) = iVar14;
  *(int *)(iVar5 + 0x2d2a0) = iVar15;
  iVar7 = piVar3[0xc];
  iVar8 = piVar3[0xd];
  iVar9 = piVar3[0xe];
  iVar10 = piVar3[0xf];
  iVar11 = piVar3[0x10];
  iVar12 = piVar3[0x11];
  iVar13 = piVar3[0x12];
  *(int *)(iVar5 + 0x2d2a4) = piVar3[0xb];
  *(int *)(iVar5 + 0x2d2a8) = iVar7;
  *(int *)(iVar5 + 0x2d2ac) = iVar8;
  *(int *)(iVar5 + 0x2d2b0) = iVar9;
  *(int *)(iVar5 + 0x2d2b4) = iVar10;
  *(int *)(iVar5 + 0x2d2b8) = iVar11;
  *(int *)(iVar5 + 0x2d2bc) = iVar12;
  *(int *)(iVar5 + 0x2d2c0) = iVar13;
  if ((*(int *)(iVar6 + 0x1335c) == 0) && (piVar3[0x14] == 1)) {
    FUN_ram_02d10ba6((uint)bVar1 * 0x838 + 0x1168 + *(int *)(iVar5 + 0x2d400),piVar3 + 0x14,0x838);
    FUN_ram_02d10ba6(*(int *)(iVar5 + 0x2d400) + 0x90c68,piVar3 + 0x14,0x838);
    *(int *)(iVar6 + 0x1335c) = *(int *)(iVar5 + 0x2d400) + 0x90c68;
  }
  if ((*(int *)(iVar6 + 0x13360) == 0) && (piVar3[0x222] == 1)) {
    FUN_ram_02d10ba6((uint)bVar2 * 0x7f4 + 0x11868 + *(int *)(iVar5 + 0x2d400),piVar3 + 0x222,0x7f4)
    ;
    FUN_ram_02d10ba6(*(int *)(iVar5 + 0x2d400) + 0x914a0,piVar3 + 0x222,0x7f4);
    *(int *)(iVar6 + 0x13360) = *(int *)(iVar5 + 0x2d400) + 0x914a0;
  }
  *(undefined1 *)(iVar5 + 0x2d3e9) = *(undefined1 *)((int)piVar3 + 0x4f);
  uVar4 = *(int *)(iVar5 + 0x58) + 1U & 0x7f;
  *(uint *)(iVar5 + 0x58) = uVar4;
  iVar6 = iVar5 + uVar4 * 0x54;
  *(undefined2 *)(iVar6 + 0x5e) = *(undefined2 *)(iVar5 + 0x2d27c);
  *(undefined2 *)(iVar6 + 0x5c) = *(undefined2 *)(iVar5 + 0x2d27e);
  *(undefined1 *)(iVar6 + 0x91) = *(undefined1 *)((int)piVar3 + 0x4e);
  *(code **)(iVar5 + 0x2d344) = FUN_ram_02d932be;
  *(code **)(iVar5 + 8) = FUN_ram_02d932be;
  return 0;
}
