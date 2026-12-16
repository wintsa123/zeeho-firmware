// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d1c196、FUN_ram_02d1c212、FUN_ram_02d9dd8a、FUN_ram_02d9d62c，使用字符串 "get dec anchor fail "，并访问全局量 LAB_ram_02d9b04c，根据条件分支处理。
// 名称：FUN_ram_02d9af86
// 地址：0x2d9af86
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d9b31a) */
/* WARNING: Removing unreachable block (ram,0x02d9b324) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d9af86(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int unaff_gp;
  undefined1 local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;

  piVar9 = *(int **)(param_2 + 0x80);
  iVar10 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x1d4);
  local_4c = (undefined1)param_1;
  *(undefined1 *)(unaff_gp + -0x1e32b) = local_4c;
  *(undefined1 *)(unaff_gp + -0x1e338) = 0;
  FUN_ram_02d1c196(4,0x6e,0x66,0x69,0x71);
  FUN_ram_02d1c212(1,100);
  _DAT_ram_9c00d980 = 1;
  FUN_ram_02d9dd8a(0x1b6);
  _DAT_ram_9c00d980 = 0;
  FUN_ram_02d9d62c();
  _DAT_ram_9c00d980 = 5;
  iVar7 = unaff_gp + 0x1b0b8;
  iVar4 = iVar7 + param_1 * 0x468;
  iVar8 = *(int *)(param_2 + 0x80);
  uVar1 = (uint)*(byte *)(iVar4 + 0xfd);
  if (*(char *)(param_2 + 1) == '\x03') {
    if (param_4 != 0xff) goto LAB_ram_02d9b04c;
  }
  else if (param_4 != 0xff) {
    *(uint *)(iVar4 + 200) = 1 << (param_4 & 0x1f) | *(uint *)(iVar4 + 200);
    iVar6 = uVar1 + param_1 * 0x11a;
    uVar1 = uVar1 ^ 1;
    *(uint *)(iVar7 + iVar6 * 4 + 0x24) = param_4;
    *(char *)(iVar4 + 0xfd) = (char)uVar1;
LAB_ram_02d9b04c:
    iVar4 = iVar7 + param_1 * 0x468;
    *(uint *)(iVar4 + 0xc0) = *(uint *)(iVar4 + 0xc0) & ~(1 << (param_4 & 0x1f));
  }
  iVar6 = unaff_gp + 0x1c408;
  iVar4 = unaff_gp + 0x1c3f8;
  if (*(char *)(param_2 + 1) == '\x03') {
    iVar5 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
    iVar2 = *(int *)(iVar5 + 0x310);
    if (iVar2 == 0) {
      *(uint *)(iVar7 + param_1 * 0x468 + 0x104) = param_4;
      goto LAB_ram_02d9b124;
    }
    *(int *)(iVar5 + 0x310) = iVar2 + -1;
  }
  else {
    iVar5 = *(int *)(iVar7 + (param_1 * 0x11a + uVar1) * 4 + 0x24);
    iVar2 = *(int *)(iVar7 + ((uVar1 ^ 1) + param_1 * 0x11a) * 4 + 0x24);
    *(int *)(iVar4 + param_1 * 4) = iVar5;
    *(int *)(iVar6 + param_1 * 4) = iVar2;
    if (iVar5 == 0xff) {
      *(uint *)(iVar4 + param_1 * 4) = param_4;
      if (iVar2 != 0xff) goto LAB_ram_02d9b124;
LAB_ram_02d9b0b0:
      *(undefined4 *)(iVar6 + param_1 * 4) = *(undefined4 *)(iVar4 + param_1 * 4);
      if (iVar5 == 0xff) goto LAB_ram_02d9b124;
    }
    else if (iVar2 == 0xff) goto LAB_ram_02d9b0b0;
    iVar2 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
    if (*(int *)(iVar2 + 0x310) == 0) {
      if (*(int *)(iVar2 + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda(param_1);
      }
    }
    else {
      *(int *)(iVar2 + 0x310) = *(int *)(iVar2 + 0x310) + -1;
    }
  }
  *(undefined4 *)(iVar7 + param_1 * 0x468 + 0x104) = 0xff;
LAB_ram_02d9b124:
  if (*(int *)(iVar8 + 0x34) != 0) {
    local_38 = 0;
    local_34 = 0;
    uVar1 = (uint)*(byte *)(iVar7 + param_1 * 0x468 + 0xfd);
    uVar11 = *(uint *)(iVar7 + (uVar1 + param_1 * 0x11a) * 4 + 0x24);
    iVar8 = FUN_ram_02da59ea(param_1,1,uVar11,&local_38,&local_34);
    if (iVar8 != 0) {
      FUN_ram_02e6869e("get dec anchor fail\n");
    }
    _DAT_ram_9c00ed1c = local_38 | local_34 << 8;
    uVar3 = FUN_ram_02da47a2(param_1,0);
    if (uVar3 != 0xff) {
      iVar8 = iVar7 + param_1 * 0x468;
      uVar12 = 1 << (uVar3 & 0x1f);
      *(uint *)(iVar8 + 0xc0) = *(uint *)(iVar8 + 0xc0) & ~uVar12;
      *(uint *)(iVar8 + 200) = (uVar12 | *(uint *)(iVar8 + 200)) & ~(1 << (uVar11 & 0x1f));
      *(uint *)(iVar4 + param_1 * 4) = uVar3;
      *(uint *)(iVar7 + (uVar1 + param_1 * 0x11a) * 4 + 0x24) = uVar3;
    }
  }
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar7 = FUN_ram_02da59ea(param_1,1,param_4,&local_48,&local_44);
  if (iVar7 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  iVar4 = FUN_ram_02da59ea(param_1,1,*(undefined4 *)(iVar4 + param_1 * 4),&local_40,&local_38);
  if (iVar4 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  iVar4 = FUN_ram_02da59ea(param_1,1,*(undefined4 *)(iVar6 + param_1 * 4),&local_3c,&local_34);
  if (iVar4 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  _DAT_ram_9c00ed20 = local_48 | local_44 << 8;
  _DAT_ram_9c00c100 = local_40 | local_38 << 8;
  _DAT_ram_9c00c104 = local_3c | local_34 << 8;
  FUN_ram_02ddc24a(param_1 & 0xff,0x78);
  _DAT_ram_9c00d924 = (uint)*(byte *)(iVar10 + 0x2d364) + *(int *)(iVar10 + 0x2d36c) * 0x100;
  _DAT_ram_9c00d548 = 3;
  _DAT_ram_9c00d54c = (uint)*(byte *)(iVar10 + 0x2d365) + *(int *)(iVar10 + 0x2d374) * 0x100;
  iVar4 = *piVar9;
  *(int *)(unaff_gp + -0x1e140) = iVar4;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar4 * 4) = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 1;
  _DAT_ram_9c00d560 = (uint)piVar9[0x22] >> 2;
  _DAT_ram_9c00d554 = piVar9[0x21];
  _DAT_ram_9c00d564 = 0;
  _DAT_ram_9c00d55c = 0;
  _DAT_ram_9c00d558 = 1;
  _DAT_ram_9c00d550 = 1;
  _DAT_ram_9c00d048 = 1;
  iVar4 = 0x1f6;
  do {
    if ((_DAT_ram_9c00d570 & 1) == 1) goto LAB_ram_02d9b35e;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_ram_02e6869e("spmp processing done timeout\n");
LAB_ram_02d9b35e:
  _DAT_ram_9c00d570 = 1;
  uVar1 = piVar9[2];
  if (1 < uVar1) {
    _DAT_ram_9c00d558 = uVar1;
  }
  _DAT_ram_9c00d550 = 1;
  iVar4 = piVar9[7];
  *(int *)(unaff_gp + -0x1e164) = piVar9[0x22];
  *(uint *)(iVar10 + 0x2d3a0) = (piVar9[1] + uVar1) % 0xc18;
  *(undefined1 *)(unaff_gp + -0x1e339) = 0;
  FUN_ram_02d9c516(param_1,param_3,param_4,iVar4 + 0xfU >> 4 | 0x3c00);
  iVar4 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e337) * 4);
  if (*(int *)(iVar4 + 4) == 0x20) {
    FUN_ram_02dc9eb6(iVar4,param_4);
  }
  return 0xffffffe6;
}
