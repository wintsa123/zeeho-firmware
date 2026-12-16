// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02d7f68a、FUN_ram_02d10ba6，操作全局量 LAB_ram_02d98464、LAB_ram_02d98586，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d983f4
// 地址：0x2d983f4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d983f4(int param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  iVar9 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(*(int *)(iVar9 + 0x2d400) + 0xa5340);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x2d344);
  if (*(char *)(iVar9 + 0x2d3a7) == '\0') {
    if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar9 + 0x2d340) >> 4 & 1) == 0) {
        bVar2 = FUN_ram_02d98016(8);
        uVar5 = (uint)bVar2;
        goto LAB_ram_02d98464;
      }
      bVar2 = (byte)_DAT_ram_9c00f020;
    }
    else {
      bVar2 = (byte)_DAT_ram_9c00d420;
    }
    uVar5 = (uint)bVar2;
  }
  else {
    uVar5 = (uint)*(byte *)(iVar9 + 0x2d3ac);
  }
LAB_ram_02d98464:
  if (uVar5 >> 7 != 0) {
    uVar5 = 0;
  }
  uVar8 = uVar5 >> 5;
  uVar5 = uVar5 & 0x1f;
  *(char *)(*(int *)(iVar9 + 0x2d400) + 0x1cc) = (char)uVar5;
  *(char *)(*(int *)(iVar9 + 0x2d400) + 0x1cd) = (char)uVar8;
  iVar7 = *(int *)(iVar9 + 0x2d400);
  uVar6 = *(uint *)(iVar9 + 0x2d38c);
  *(uint *)(iVar7 + 0x1d8) = uVar6;
  *(undefined4 *)(iVar7 + 0x1dc) = *(undefined4 *)(iVar9 + 0x2d390);
  if ((uVar5 != 0x1a) && (0xb < uVar5 - 1)) {
    *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) | 0x400000;
    uVar5 = 0;
  }
  if ((uVar5 - 9 < 4) || (uVar5 == 6)) {
    if (uVar8 != 0) {
      *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) | 0x800000;
      uVar5 = 0;
    }
  }
  else if ((((uVar5 == 5) || (uVar5 == 7)) || (uVar5 == 8)) && (uVar8 == 0)) {
    *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) | 0x800000;
    uVar5 = 0;
  }
  if (*(short *)(iVar9 + 0x2d384) == -1) {
    *(undefined2 *)(iVar9 + 0x2d384) = *(undefined2 *)(iVar9 + 0x3c);
  }
  if (*(short *)(iVar9 + 0x2d386) == -1) {
    *(undefined2 *)(iVar9 + 0x2d386) = *(undefined2 *)(iVar9 + 0x3e);
  }
  if ((uVar5 & 0xfb) == 1) {
    pcVar3 = FUN_ram_02dd5f4a;
  }
  else if (uVar5 == 7) {
    pcVar3 = FUN_ram_02dd8012;
  }
  else if (uVar5 == 8) {
    pcVar3 = FUN_ram_02dd8306;
  }
  else if (uVar5 == 6) {
    pcVar3 = FUN_ram_02dd8864;
  }
  else {
    if (((uVar5 - 9 < 4) || (uVar5 - 2 < 3)) || (uVar5 != 0x1a)) {
      *(short *)(iVar9 + 0x3e) = (short)(uVar6 >> 10);
      *(ushort *)(iVar9 + 0x3c) = (ushort)uVar6 & 0x3ff;
      goto LAB_ram_02d98586;
    }
    pcVar3 = FUN_ram_02dda6ca;
  }
  *(code **)(iVar9 + 8) = pcVar3;
LAB_ram_02d98586:
  if (((*(char *)(iVar9 + 0x2d3f4) == '\0') &&
      (piVar4 = (int *)FUN_ram_02d7f68a(*(undefined4 *)(param_1 + 0x1c)), piVar4 != (int *)0x0)) &&
     (((*(int *)(iVar10 + 0x1335c) == 0 || (*(int *)(iVar10 + 0x13360) == 0)) && (*piVar4 != 0)))) {
    bVar2 = *(byte *)((int)piVar4 + 0x4d);
    bVar1 = *(byte *)(piVar4 + 0x13);
    iVar7 = piVar4[2];
    iVar11 = piVar4[3];
    iVar12 = piVar4[4];
    iVar13 = piVar4[5];
    iVar14 = piVar4[6];
    iVar15 = piVar4[7];
    iVar16 = piVar4[8];
    iVar17 = piVar4[9];
    iVar18 = piVar4[10];
    *(int *)(iVar9 + 0x2d27c) = piVar4[1];
    *(int *)(iVar9 + 0x2d280) = iVar7;
    *(int *)(iVar9 + 0x2d284) = iVar11;
    *(int *)(iVar9 + 0x2d288) = iVar12;
    *(int *)(iVar9 + 0x2d28c) = iVar13;
    *(int *)(iVar9 + 0x2d290) = iVar14;
    *(int *)(iVar9 + 0x2d294) = iVar15;
    *(int *)(iVar9 + 0x2d298) = iVar16;
    *(int *)(iVar9 + 0x2d29c) = iVar17;
    *(int *)(iVar9 + 0x2d2a0) = iVar18;
    iVar7 = piVar4[0xc];
    iVar11 = piVar4[0xd];
    iVar12 = piVar4[0xe];
    iVar13 = piVar4[0xf];
    iVar14 = piVar4[0x10];
    iVar15 = piVar4[0x11];
    iVar16 = piVar4[0x12];
    *(int *)(iVar9 + 0x2d2a4) = piVar4[0xb];
    *(int *)(iVar9 + 0x2d2a8) = iVar7;
    *(int *)(iVar9 + 0x2d2ac) = iVar11;
    *(int *)(iVar9 + 0x2d2b0) = iVar12;
    *(int *)(iVar9 + 0x2d2b4) = iVar13;
    *(int *)(iVar9 + 0x2d2b8) = iVar14;
    *(int *)(iVar9 + 0x2d2bc) = iVar15;
    *(int *)(iVar9 + 0x2d2c0) = iVar16;
    if ((*(int *)(iVar10 + 0x1335c) == 0) && (piVar4[0x14] == 1)) {
      FUN_ram_02d10ba6((uint)bVar2 * 0x838 + 0x1168 + *(int *)(iVar9 + 0x2d400),piVar4 + 0x14,0x838)
      ;
      FUN_ram_02d10ba6(*(int *)(iVar9 + 0x2d400) + 0x90c68,piVar4 + 0x14,0x838);
      *(int *)(iVar10 + 0x1335c) = *(int *)(iVar9 + 0x2d400) + 0x90c68;
    }
    if ((*(int *)(iVar10 + 0x13360) == 0) && (piVar4[0x222] == 1)) {
      FUN_ram_02d10ba6((uint)bVar1 * 0x7f4 + 0x11868 + *(int *)(iVar9 + 0x2d400),piVar4 + 0x222,
                       0x7f4);
      FUN_ram_02d10ba6(*(int *)(iVar9 + 0x2d400) + 0x914a0,piVar4 + 0x222,0x7f4);
      *(int *)(iVar10 + 0x13360) = *(int *)(iVar9 + 0x2d400) + 0x914a0;
    }
    *(undefined1 *)(iVar9 + 0x2d3e9) = *(undefined1 *)((int)piVar4 + 0x4f);
    uVar5 = *(int *)(iVar9 + 0x58) + 1U & 0x7f;
    *(uint *)(iVar9 + 0x58) = uVar5;
    iVar10 = iVar9 + uVar5 * 0x54;
    *(undefined2 *)(iVar10 + 0x5e) = *(undefined2 *)(iVar9 + 0x2d27c);
    *(undefined2 *)(iVar10 + 0x5c) = *(undefined2 *)(iVar9 + 0x2d27e);
    *(undefined1 *)(iVar10 + 0x91) = *(undefined1 *)((int)piVar4 + 0x4e);
  }
  *(undefined2 *)(iVar9 + 0x2d384) = *(undefined2 *)(iVar9 + 0x3c);
  *(undefined2 *)(iVar9 + 0x2d386) = *(undefined2 *)(iVar9 + 0x3e);
  return 1;
}
