// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d76360、FUN_ram_02d77cf0、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d79094，根据条件分支处理。
// 名称：FUN_ram_02d78e02
// 地址：0x2d78e02
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d78e02(void)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  code *pcVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;
  char local_30;
  byte local_2f;
  ushort local_2e;
  uint local_2c;
  int local_28;
  uint local_24 [3];

  local_2e = 0;
  local_2c = 0;
  local_28 = 0;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xf16,"CDDA_NAV_Prev");
    return -3;
  }
  FUN_ram_02d76360(&local_2f);
  FUN_ram_02d77cf0(&local_28);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) != 0) {
    iVar6 = 2;
    goto LAB_ram_02d79094;
  }
  FUN_ram_02d75334(&local_30);
  if (local_30 == '\0') {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xf2c,"CDDA_NAV_Prev");
    iVar6 = 1;
    goto LAB_ram_02d79094;
  }
  FUN_ram_02d75466(&local_2e);
  FUN_ram_02d77a62(&local_2c);
  pbVar3 = *(byte **)(unaff_gp + -0x1cd4);
  if (pbVar3[2] != 0) {
    if (local_2f == 1) {
      iVar6 = FUN_ram_02d761ca(local_2e,pbVar3 + 0x6e);
      if (iVar6 != 0) goto LAB_ram_02d79094;
    }
    else {
      if (local_2f != 0) {
        return -7;
      }
      if (((local_2e == *(ushort *)(*(int *)(pbVar3 + 0x30) + 10)) && (local_28 != 2)) &&
         (local_2c < *pbVar3)) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xf44,"CDDA_NAV_Prev");
        iVar6 = 3;
        goto LAB_ram_02d79094;
      }
    }
  }
  local_24[1] = 0x20005;
  local_24[2] = 0;
  iVar6 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_24 + 1,8);
  if (iVar6 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xf55,"CDDA_NAV_Prev");
    iVar6 = -2;
    goto LAB_ram_02d79094;
  }
  uVar7 = (uint)local_2f;
  if (uVar7 == 1) {
    iVar6 = FUN_ram_02d761ca(local_2e,*(int *)(unaff_gp + -0x1cd4) + 0x6e);
    if (iVar6 == 0) {
      FUN_ram_02d757ac(1);
      uVar1 = 1;
      goto LAB_ram_02d79066;
    }
    pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
    (*pcVar4)(0,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
  }
  else {
    if (uVar7 != 0) {
      return -7;
    }
    if (local_2c < **(byte **)(unaff_gp + -0x1cd4)) {
      local_24[0] = uVar7;
      FUN_ram_02d78b88(local_24);
      iVar6 = *(int *)(unaff_gp + -0x1cd4);
      if (local_24[0] == 1) {
        *(short *)(iVar6 + 0x6e) =
             (short)(_DAT_ram_9c000600 % (int)(uint)*(ushort *)(*(int *)(iVar6 + 0x30) + 0xc)) + 1;
      }
      else {
        if (local_24[0] == 2) {
          if (local_28 == 2) {
            uVar5 = local_2e;
          }
          else {
            uVar5 = FUN_ram_02d77902();
          }
          *(ushort *)(iVar6 + 0x6e) = uVar5;
          FUN_ram_02d757ac(1);
          uVar1 = 1;
          goto LAB_ram_02d79066;
        }
        uVar5 = local_2e;
        if (local_28 != 2) {
          uVar5 = *(ushort *)(*(int *)(iVar6 + 0x30) + 10);
          if (local_2e <= uVar5) {
            if (local_2e == uVar5) {
              if (*(char *)(iVar6 + 2) == '\0') {
                *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(*(int *)(iVar6 + 0x30) + 0xc);
              }
            }
            else {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xf9b,"CDDA_NAV_Prev");
            }
            goto LAB_ram_02d79060;
          }
          uVar5 = local_2e - 1;
        }
        *(ushort *)(iVar6 + 0x6e) = uVar5;
      }
    }
    else {
      *(ushort *)(*(byte **)(unaff_gp + -0x1cd4) + 0x6e) = local_2e;
    }
LAB_ram_02d79060:
    FUN_ram_02d757ac(1);
    uVar1 = 4;
LAB_ram_02d79066:
    FUN_ram_02d7538c(uVar1);
  }
  FUN_ram_02e6869e("[CDDA IF]: Send PREV Msg to CDDA task\n");
  iVar6 = 0;
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) | 1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x20));
LAB_ram_02d79094:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return iVar6;
}
