// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d665cc、FUN_ram_02d6c330、FUN_ram_02d6c376、FUN_ram_02d63dca、FUN_ram_02d6c1bc，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d67300，根据条件分支处理。
// 名称：FUN_ram_02d671ca
// 地址：0x2d671ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d671ca(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_gp;
  int local_5c;
  int local_58;
  char local_54 [4];
  int local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  byte local_34;

  local_5c = 3;
  FUN_ram_02d665cc(&local_5c);
  if (*param_1 - 1 < 2) {
    iVar4 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
    iVar6 = *(int *)(param_1 + 4) * 10;
    local_54[0] = ((char)*(int *)(param_1 + 4) + '\x01') - (char)*(undefined2 *)(iVar4 + 10);
    local_50 = FUN_ram_02d6c330(*(undefined4 *)(iVar4 + iVar6 + 0x12));
    local_48 = FUN_ram_02d6c330(*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + iVar6 + 0x16));
    iVar4 = *(int *)(unaff_gp + -0x2558);
    if (local_5c == 2) {
      FUN_ram_02d6c376(*(undefined4 *)(iVar6 + *(int *)(iVar4 + 0x4c) + 0x12),
                       *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4));
      local_4c = FUN_ram_02d6c330();
      local_4c = local_4c - local_50;
      iVar4 = *(int *)(unaff_gp + -0x2558);
      uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
LAB_ram_02d67300:
      *(undefined4 *)(iVar4 + 0x8c) = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x8c) != 0) {
        local_58 = 0;
        iVar1 = FUN_ram_02d63dca();
        if (iVar1 != 0) {
          iVar4 = FUN_ram_02d6c1bc(*(undefined4 *)(iVar4 + 0xbc),
                                   *(undefined4 *)(iVar6 + *(int *)(iVar4 + 0x4c) + 0x12),&local_58)
          ;
          if (iVar4 != 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x10a8,"_VCD_NAV_PlayBackItem");
          }
          *(int *)(*(int *)(unaff_gp + -0x2558) + 0x8c) =
               local_58 + *(int *)(*(int *)(unaff_gp + -0x2558) + 0x8c);
        }
        FUN_ram_02d64276(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),
                         *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x8c),&local_44);
        local_4c = local_44 - local_50;
        iVar4 = *(int *)(unaff_gp + -0x2558);
        uVar7 = *(undefined4 *)(iVar4 + 0x8c);
        goto LAB_ram_02d67300;
      }
      local_4c = FUN_ram_02d6c330(*(uint *)(param_1 + 0xc) & 0xffffff);
      local_4c = local_4c - local_50;
      uVar7 = 0;
    }
    FUN_ram_02d63f24(local_50,local_48);
    iVar4 = *(int *)(unaff_gp + -0x2558);
    uVar2 = (uint)*param_1;
    *(undefined1 *)(iVar4 + 0xac) = 0;
    *(uint *)(iVar4 + 0xa8) = uVar2;
    if ((uVar2 == 1) || (uVar2 != 2)) {
      FUN_ram_02db4538(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x2f4),0x200);
      if (param_2 == 0) {
        FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x2f4),0,0x200);
      }
      uVar7 = *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60);
      if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4) == '\x03') {
        FUN_ram_02db69da(uVar7,local_54);
      }
      else {
        FUN_ram_02db680c(uVar7,local_54);
      }
      iVar4 = *(int *)(unaff_gp + -0x2558);
      uVar7 = 5;
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    else {
      *(undefined4 *)(iVar4 + 0x300) = uVar7;
      FUN_ram_02db6940(*(undefined4 *)(iVar4 + 0x60),local_54);
      FUN_ram_02e6869e("[VCD] This is a CDDA Item in VCD Disc\n");
      iVar4 = *(int *)(unaff_gp + -0x2558);
      uVar7 = 4;
      pcVar5 = *(code **)(iVar4 + 0x34);
    }
    (*pcVar5)(uVar7,0,*(undefined4 *)(iVar4 + 0x30),pcVar5);
    FUN_ram_02e6869e("TRK IDX \t\t [%d]\n",local_54[0]);
    FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_50);
    FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_4c);
    pcVar3 = "track_end_lba\t\t [%d]\n";
    uVar2 = local_48;
  }
  else {
    if (*param_1 != 3) goto LAB_ram_02d674fa;
    local_44 = CONCAT22(local_44._2_2_,(short)*(undefined4 *)(param_1 + 8));
    local_40 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x14) & 0xffffff);
    local_38 = FUN_ram_02d6c330(*(uint *)(param_1 + 0x18) & 0xffffff);
    local_3c = 0;
    local_34 = param_1[1];
    if (local_5c == 2) {
      FUN_ram_02d6c376(*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x50) + 4));
      local_3c = FUN_ram_02d6c330();
      local_3c = local_3c - local_40;
      *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x8c) = 0;
    }
    FUN_ram_02d63f24(local_40,local_38);
    iVar4 = *(int *)(unaff_gp + -0x2558);
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(byte *)(iVar4 + 0xac) = local_34;
    if (*(char *)(iVar4 + 0xb4) == '\x03') {
      FUN_ram_02db6a74(*(undefined4 *)(iVar4 + 0x60),&local_44);
    }
    else {
      FUN_ram_02db68a6(*(undefined4 *)(iVar4 + 0x60),&local_44);
    }
    FUN_ram_02e6869e("SEG IDX \t\t [%d]\n",local_44 & 0xffff);
    FUN_ram_02e6869e("seg_start_lba \t\t [%d]\n",local_40);
    FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_3c);
    FUN_ram_02e6869e("seg_end_lba\t\t [%d]\n",local_38);
    pcVar3 = "Seg_type\t\t [0x%x]\n";
    uVar2 = (uint)local_34;
  }
  FUN_ram_02e6869e(pcVar3,uVar2);
LAB_ram_02d674fa:
  FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
  FUN_ram_02d646ec(1);
  return;
}
