// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc9ddc、FUN_ram_02da2fda、FUN_ram_02d9ca6a，操作全局量 LAB_ram_02d9eb96、LAB_ram_02d9ea24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9e976
// 地址：0x2d9e976
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9e976(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_gp;

  uVar7 = (uint)*(byte *)(param_1 + 9);
  iVar6 = *param_1 * 0x550 + 0x2a60 + *(int *)(unaff_gp + -0x1a30);
  if (*(char *)(iVar6 + 0xc4) != '\0') goto LAB_ram_02d9eb96;
  uVar8 = (uint)*(byte *)(unaff_gp + 0x1c970 +
                         *(int *)(unaff_gp + 0x1c408 + uVar7 * 4) + uVar7 * 0x14);
  iVar2 = *(int *)(unaff_gp + -0x1a24 + uVar7 * 4);
  uVar4 = *(uint *)(iVar2 + 0x14c);
  if ((uVar4 & 1) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (*(char *)(iVar6 + 0xb0) == '\x02') {
      bVar1 = *(char *)(iVar6 + 0xc5) != '\0';
    }
  }
  if ((uVar4 >> 1 & 1) == 0) {
LAB_ram_02d9ea24:
    if (bVar1) {
      bVar1 = true;
LAB_ram_02d9ea28:
      iVar3 = uVar7 * 0x2bc0 + uVar8 * 0x118 + unaff_gp + 0x8438;
      uVar4 = *(uint *)(iVar6 + 0x14);
      uVar12 = *(undefined4 *)(iVar6 + 0x1c);
      iVar11 = *(int *)(iVar3 + 0x98);
      iVar9 = *(int *)(iVar3 + 0x9c);
      *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar3 + 0x9c) = uVar12;
      if ((uVar4 & 1) == 0) {
        uVar5 = *(uint *)(iVar3 + 0x6c) & 0xfffffffe;
      }
      else {
        uVar5 = *(uint *)(iVar3 + 0x6c) | 1;
      }
      *(uint *)(iVar3 + 0x6c) = uVar5;
      *(int *)(iVar6 + 0x18) = iVar11;
      *(int *)(iVar6 + 0x1c) = iVar9;
      if ((iVar11 == -1) && (iVar9 == -1)) {
        uVar4 = uVar4 & 0xfffffffe;
      }
      else {
        uVar4 = uVar4 | 1;
      }
      *(uint *)(iVar6 + 0x14) = uVar4;
      param_1[10] = iVar11;
      param_1[0xb] = iVar9;
      if (!bVar1) goto LAB_ram_02d9eb96;
    }
  }
  else {
    if (*(char *)(iVar6 + 0xf5) == '\x01') {
      iVar3 = uVar7 * 0x2bc0 + uVar8 * 0x118 + unaff_gp + 0x8500;
      bVar1 = false;
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffe;
      goto LAB_ram_02d9ea28;
    }
    if (*(char *)(iVar6 + 0xf5) != '\x03') goto LAB_ram_02d9ea24;
  }
  iVar3 = unaff_gp + 0x1b0b8;
  iVar9 = iVar3 + uVar7 * 0x468;
  uVar4 = (uint)*(byte *)(iVar9 + 0xfd);
  if ((*(char *)(iVar6 + 0xb0) != '\x02') && (*(char *)(iVar6 + 0xc5) != '\0')) {
    uVar5 = *(uint *)(iVar3 + (uVar4 + uVar7 * 0x11a) * 4 + 0x24);
    if (uVar5 != 0xff) {
      uVar10 = 1 << (uVar5 & 0x1f);
      uVar5 = *(uint *)(iVar9 + 200) & ~uVar10;
      *(uint *)(iVar9 + 200) = uVar5;
      if (((uVar5 | *(uint *)(iVar9 + 0xc0)) & uVar10) == 0) {
        *(uint *)(iVar9 + 0xc0) = uVar10 | *(uint *)(iVar9 + 0xc0);
      }
    }
    *(undefined4 *)(iVar3 + (uVar7 * 0x11a + uVar4) * 4 + 0x24) = 0xff;
    iVar9 = iVar3 + uVar7 * 0x468;
    *(char *)(iVar9 + 0xfd) = (char)(uVar4 ^ 1);
    iVar3 = *(int *)(iVar3 + ((uVar4 ^ 1) + uVar7 * 0x11a) * 4 + 0x24);
    if ((iVar3 != 0xff) &&
       (*(int *)(unaff_gp + 0x1c3f8 + uVar7 * 4) = iVar3,
       (*(uint *)(uVar7 * 0x2bc0 + uVar8 * 0x118 + unaff_gp + 0x8438 + 0xcc) & 1) == 0)) {
      *(int *)(iVar9 + 0x104) = iVar3;
      uVar8 = (uint)*(byte *)(unaff_gp + 0x1c970 + uVar7 * 0x14 + iVar3);
      *(undefined1 *)
       (unaff_gp + 0x1a0b0 + (uVar7 * 0x14 + *(int *)(unaff_gp + 0x1c258 + uVar7 * 4)) * 0x20) =
           *(undefined1 *)(unaff_gp + -0x1e040 + uVar7);
      if (*(int *)(iVar2 + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda(uVar7);
      }
    }
    iVar2 = uVar7 * 0x2bc0 + uVar8 * 0x118 + unaff_gp + 0x8438;
    *(uint *)(iVar2 + 0xcc) = *(uint *)(iVar2 + 0xcc) | 1;
  }
  FUN_ram_02d9ca6a(param_1);
LAB_ram_02d9eb96:
  *(uint *)(*(int *)(unaff_gp + -0x1a30) + 0x50) = *param_1 + 1U & 0x7f;
  *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) = *(undefined2 *)(iVar6 + 0xe);
  return 0xfffffffe;
}
