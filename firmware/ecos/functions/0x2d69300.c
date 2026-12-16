// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d64228，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6956c，根据条件分支处理。
// 名称：FUN_ram_02d69300
// 地址：0x2d69300
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d69300(void)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_gp;
  char local_27;
  ushort local_26;
  uint local_24;
  int local_20;
  int local_1c [3];

  local_26 = 0;
  local_24 = 0;
  local_20 = 0;
  local_27 = '\x03';
  uVar6 = 2;
  local_1c[0] = 2;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x4e8,"VCD_NAV_Prev");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) != 0) goto LAB_ram_02d6956c;
  FUN_ram_02d640d2(&local_27);
  if (local_27 == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x4fb,"VCD_NAV_Prev");
    uVar6 = 1;
    goto LAB_ram_02d6956c;
  }
  FUN_ram_02d64228(&local_26);
  FUN_ram_02d6650c(&local_24);
  FUN_ram_02d690c8(local_1c);
  iVar1 = FUN_ram_02d67560();
  if (iVar1 == 0) {
    pbVar2 = *(byte **)(unaff_gp + -0x2558);
    if ((((pbVar2[2] != 0) && (local_1c[0] != 1)) &&
        (local_26 == *(ushort *)(*(int *)(pbVar2 + 0x4c) + 10))) && (local_24 < *pbVar2)) {
      uVar6 = 0x50c;
LAB_ram_02d69478:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar6,"VCD_NAV_Prev");
      uVar6 = 3;
      goto LAB_ram_02d6956c;
    }
  }
  else {
    FUN_ram_02d6750e(&local_20);
    if (local_20 == 0x10) {
      iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x48);
      if ((*(char *)(iVar1 + 0x14) == '\0') && (*(short *)(iVar1 + 4) == -1)) {
        uVar6 = 0x51a;
LAB_ram_02d69452:
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar6,"VCD_NAV_Prev");
        uVar6 = 4;
        goto LAB_ram_02d6956c;
      }
    }
    else {
      if (local_20 != 0x18) {
        uVar6 = 0x52a;
        goto LAB_ram_02d69478;
      }
      if (*(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 6) == -1) {
        uVar6 = 0x523;
        goto LAB_ram_02d69452;
      }
    }
  }
  local_1c[1] = 0x20005;
  local_1c[2] = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_1c + 1,8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x536,"VCD_NAV_Prev");
    uVar6 = 0xfffffffe;
    goto LAB_ram_02d6956c;
  }
  iVar1 = FUN_ram_02d67560();
  if (iVar1 == 0) {
    pbVar2 = *(byte **)(unaff_gp + -0x2558);
    uVar5 = local_24;
    if (local_1c[0] == 1) {
      if (local_24 < *pbVar2) {
        uVar4 = _DAT_ram_9c000600 % (int)(uint)*(ushort *)(*(int *)(pbVar2 + 0x4c) + 0xc) + 1;
        uVar5 = _DAT_ram_9c000600 / (int)(uint)*(ushort *)(*(int *)(pbVar2 + 0x4c) + 0xc);
      }
      else {
        uVar4 = (uint)local_26;
      }
LAB_ram_02d69526:
      *(short *)(pbVar2 + 0x8a) = (short)uVar4;
    }
    else {
      uVar4 = (uint)local_26;
      if ((*(ushort *)(*(int *)(pbVar2 + 0x4c) + 10) != uVar4) || (*pbVar2 <= local_24)) {
        if (local_24 < *pbVar2) {
          uVar4 = uVar4 - 1;
        }
        goto LAB_ram_02d69526;
      }
      uVar4 = (uint)pbVar2[2];
      if (uVar4 == 0) {
        uVar4 = (uint)*(ushort *)(*(int *)(pbVar2 + 0x4c) + 0xc);
        goto LAB_ram_02d69526;
      }
    }
    FUN_ram_02d646ec(1,uVar4,uVar5);
    FUN_ram_02d642ec(4);
    pcVar3 = "[VCD IF]: Send PREV Msg to VCD task\n";
  }
  else {
    FUN_ram_02d642ec(9);
    pcVar3 = "[VCD IF]: Send PREV VCD Msg to VCD task\n";
  }
  FUN_ram_02e6869e(pcVar3);
  uVar6 = 0;
  iVar1 = *(int *)(unaff_gp + -0x2558);
  *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
LAB_ram_02d6956c:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar6;
}
