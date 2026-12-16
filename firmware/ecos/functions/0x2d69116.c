// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d64228、FUN_ram_02d67ab2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d692f2，根据条件分支处理。
// 名称：FUN_ram_02d69116
// 地址：0x2d69116
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d69116(void)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 uVar7;
  int unaff_gp;
  char local_27;
  ushort local_26;
  int local_24;
  uint local_20;
  int local_1c [3];

  local_26 = 0;
  local_24 = 0;
  local_27 = '\x03';
  local_20 = 3;
  uVar7 = 2;
  local_1c[0] = 2;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x457,"VCD_NAV_Next");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  FUN_ram_02d64228(&local_26);
  FUN_ram_02d67ab2(&local_20);
  FUN_ram_02d690c8(local_1c);
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) != 0) goto LAB_ram_02d692f2;
  FUN_ram_02d640d2(&local_27);
  uVar7 = 1;
  if (local_27 == '\0') goto LAB_ram_02d692f2;
  iVar2 = FUN_ram_02d67560();
  if (iVar2 == 0) {
    if (((*(char *)(*(int *)(unaff_gp + -0x2558) + 2) != '\0') && (local_1c[0] != 1)) &&
       (local_26 == *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + 0xc))) {
LAB_ram_02d6920a:
      uVar7 = 3;
      goto LAB_ram_02d692f2;
    }
  }
  else {
    if (local_20 == 1) goto LAB_ram_02d6920a;
    FUN_ram_02d6750e(&local_24);
    if (local_24 == 0x10) {
      iVar2 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x48);
      if ((int)(uint)*(byte *)(iVar2 + 0x14) < (int)(*(byte *)(iVar2 + 1) - 1))
      goto LAB_ram_02d691b0;
      sVar1 = *(short *)(iVar2 + 6);
    }
    else {
      if (local_24 != 0x18) goto LAB_ram_02d6920a;
      sVar1 = *(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 8);
    }
    if (sVar1 == -1) {
      uVar7 = 4;
      goto LAB_ram_02d692f2;
    }
  }
LAB_ram_02d691b0:
  local_1c[1] = 0x20005;
  local_1c[2] = 0;
  iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_1c + 1,8);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x4a6,"VCD_NAV_Next");
    uVar7 = 0xfffffffe;
    goto LAB_ram_02d692f2;
  }
  iVar2 = FUN_ram_02d67560();
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_gp + -0x2558);
    if (local_1c[0] == 1) {
      uVar4 = (uint)*(ushort *)(*(int *)(iVar2 + 0x4c) + 0xc);
      uVar5 = _DAT_ram_9c000600 / (int)uVar4;
      uVar4 = _DAT_ram_9c000600 % (int)uVar4 + 1;
LAB_ram_02d692a6:
      *(short *)(iVar2 + 0x8a) = (short)uVar4;
    }
    else {
      uVar4 = *(uint *)(iVar2 + 0x4c);
      uVar5 = (uint)*(ushort *)(uVar4 + 0xc);
      uVar6 = local_26;
      if (local_26 < uVar5) {
        uVar4 = local_20;
        if (local_20 != 1) {
          uVar6 = local_26 + 1;
        }
      }
      else {
        if (local_26 != uVar5) goto LAB_ram_02d692b0;
        uVar5 = 1;
        if ((local_20 != 1) && (uVar5 = (uint)*(byte *)(iVar2 + 2), uVar5 == 0)) {
          uVar4 = (uint)*(ushort *)(uVar4 + 10);
          goto LAB_ram_02d692a6;
        }
      }
      *(ushort *)(iVar2 + 0x8a) = uVar6;
    }
LAB_ram_02d692b0:
    FUN_ram_02d646ec(1,uVar4,uVar5);
    FUN_ram_02d642ec(1);
    pcVar3 = "[VCD IF]: Send NEXT Msg to VCD task\n";
  }
  else {
    FUN_ram_02d642ec(8);
    pcVar3 = "[VCD IF]: Send NEXT VCD Msg to VCD task\n";
  }
  FUN_ram_02e6869e(pcVar3);
  uVar7 = 0;
  iVar2 = *(int *)(unaff_gp + -0x2558);
  *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) | 1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x28));
LAB_ram_02d692f2:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar7;
}
