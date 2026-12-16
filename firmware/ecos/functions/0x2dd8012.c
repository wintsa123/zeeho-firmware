// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02ddb76c，操作全局量 LAB_ram_02dd80bc、LAB_ram_02dd8168，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd8012
// 地址：0x2dd8012
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8012(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  iVar9 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar9 + 0x2d400);
  iVar12 = *(int *)(iVar5 + 0xa5340);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x2d344);
  *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) & 0xffffff80;
  if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar9 + 0x2d340) >> 4 & 1) != 0) {
      bVar2 = (byte)_DAT_ram_9c00f020;
      uVar13 = _DAT_ram_9c00f008;
      uVar6 = _DAT_ram_9c00f020;
      uVar8 = _DAT_ram_9c00f004;
      goto LAB_ram_02dd80bc;
    }
    uVar10 = FUN_ram_02d98016(0x18);
    uVar6 = uVar10 >> 0x10;
    uVar14 = uVar10 >> 0xf & 1;
    uVar15 = uVar10 >> 0xe & 1;
    uVar16 = uVar10 >> 0xd & 1;
    uVar8 = uVar10 >> 0xc & 1;
    uVar13 = uVar10 >> 9 & 3;
    uVar10 = uVar10 & 0xff;
  }
  else {
    bVar2 = (byte)_DAT_ram_9c00d420;
    uVar13 = _DAT_ram_9c00d408;
    uVar6 = _DAT_ram_9c00d420;
    uVar8 = _DAT_ram_9c00d404;
LAB_ram_02dd80bc:
    uVar16 = uVar8 & 0xff;
    uVar15 = uVar8 & 0xff;
    uVar14 = uVar8 & 0xff;
    uVar13 = uVar13 & 0xff;
    uVar8 = uVar8 & 0xff;
    uVar10 = (uint)bVar2;
  }
  uVar11 = uVar6 & 0xff;
  if (((uVar11 != 0x42) && (uVar11 != 0x4d)) && (uVar11 != 100)) {
    *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) = *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) | 1;
  }
  if (((0x29 < uVar10 - 10) || (uVar10 - 0xe < 6)) || ((uVar10 - 0x17 < 7 || (uVar10 - 0x21 < 7))))
  {
    *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) = *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) | 2;
  }
  bVar2 = FUN_ram_02ddb76c(iVar9);
  if (0x1f < bVar2) {
    *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) = *(uint *)(*(int *)(iVar9 + 0x2d400) + 0x3c) | 4;
LAB_ram_02dd8168:
    uVar1 = *(undefined2 *)(*(int *)(iVar9 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar9 + 0x3e) = *(undefined2 *)(*(int *)(iVar9 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar9 + 0x3c) = uVar1;
    return 1;
  }
  if (uVar13 != 0) goto LAB_ram_02dd8168;
  iVar5 = *(int *)(iVar9 + 0x2d400);
  *(int *)(iVar12 + 0x1335c) = iVar5 + 0x90c68;
  *(byte *)(iVar5 + 0x90c81) = bVar2;
  *(undefined1 *)(iVar5 + 0x90c82) = 1;
  *(char *)(iVar5 + 0x90c6c) = (char)uVar6;
  *(char *)(iVar5 + 0x90c80) = (char)uVar10;
  *(uint *)(iVar5 + 0x90c70) = uVar14;
  *(uint *)(iVar5 + 0x90c74) = uVar15;
  *(uint *)(iVar5 + 0x90c78) = uVar16;
  *(uint *)(iVar5 + 0x90c7c) = uVar8;
  *(undefined1 *)(iVar5 + 0x90c88) = 0;
  *(undefined1 *)(iVar5 + 0x90c89) = 0;
  *(undefined4 *)(iVar5 + 0x90c8c) = 0;
  *(undefined4 *)(iVar12 + 0x13304) = 0;
  *(undefined4 *)(iVar5 + 0x90c84) = 0;
  *(undefined4 *)(iVar12 + 0x13314) = 0;
  *(undefined2 *)(iVar12 + 0x13336) = 0;
  cVar3 = *(char *)(iVar5 + 0x90c6c);
  if (((cVar3 == 'd') || (cVar3 == 'n')) || ((cVar3 == 'z' || (cVar3 == -0xc)))) {
    cVar3 = FUN_ram_02ddb76c(iVar9);
    *(char *)(iVar5 + 0x90c82) = cVar3;
    if (cVar3 == '\x03') {
      if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar9 + 0x2d340) >> 4 & 1) == 0) {
          uVar6 = FUN_ram_02d98016(1);
        }
        else {
          uVar6 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar6 = _DAT_ram_9c00d404;
      }
      *(uint *)(iVar5 + 0x90c84) = uVar6;
      *(uint *)(iVar12 + 0x13314) = uVar6;
    }
    uVar4 = FUN_ram_02ddb76c(iVar9);
    *(undefined1 *)(iVar5 + 0x90c88) = uVar4;
    uVar4 = FUN_ram_02ddb76c(iVar9);
    *(undefined1 *)(iVar5 + 0x90c89) = uVar4;
    uVar13 = _DAT_ram_9c00f004;
    uVar6 = _DAT_ram_9c00d404;
    if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar9 + 0x2d340) >> 4 & 1) == 0) {
        uVar6 = FUN_ram_02d98016(2);
        uVar13 = uVar6 >> 1 & 1;
        *(uint *)(iVar5 + 0x90c8c) = uVar13;
        uVar6 = uVar6 & 1;
        *(uint *)(iVar12 + 0x13304) = uVar13;
      }
      else {
        *(uint *)(iVar5 + 0x90c8c) = _DAT_ram_9c00f004;
        *(uint *)(iVar12 + 0x13304) = uVar13;
        uVar6 = _DAT_ram_9c00f004;
      }
    }
    else {
      *(uint *)(iVar5 + 0x90c8c) = _DAT_ram_9c00d404;
      *(uint *)(iVar12 + 0x13304) = uVar6;
      uVar6 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar5 + 0x90c90) = uVar6;
    if (*(int *)(iVar5 + 0x90c90) != 0) {
      pcVar7 = FUN_ram_02dd68e8;
      goto LAB_ram_02dd8300;
    }
  }
  pcVar7 = FUN_ram_02dd6d54;
LAB_ram_02dd8300:
  *(code **)(iVar9 + 8) = pcVar7;
  return 1;
}
