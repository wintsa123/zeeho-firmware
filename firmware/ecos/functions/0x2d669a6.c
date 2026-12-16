// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d64228、FUN_ram_02d665cc、FUN_ram_02d6c330、FUN_ram_02d6c376、FUN_ram_02d63dca，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d66b28，根据条件分支处理。
// 名称：FUN_ram_02d669a6
// 地址：0x2d669a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d669a6(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int unaff_gp;
  ushort local_3e;
  int local_3c;
  int local_38;
  int local_34;
  char local_30 [4];
  int local_2c;
  int local_28;
  uint local_24;

  local_3e = 0;
  local_3c = 3;
  FUN_ram_02d64228(&local_3e);
  FUN_ram_02d665cc(&local_3c);
  iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
  local_30[0] = ((char)local_3e + '\x01') - (char)*(undefined2 *)(iVar1 + 10);
  local_2c = FUN_ram_02d6c330(*(undefined4 *)(iVar1 + (uint)local_3e * 10 + 0x12));
  local_24 = FUN_ram_02d6c330(*(undefined4 *)
                               (*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + (uint)local_3e * 10
                               + 0x16));
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (local_3c == 2) {
    FUN_ram_02d6c376(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + (uint)local_3e * 10 + 0x12),
                     *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4));
    local_28 = FUN_ram_02d6c330();
    local_28 = local_28 - local_2c;
    iVar1 = *(int *)(unaff_gp + -0x2558);
    uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4);
  }
  else {
    if (*(int *)(iVar1 + 0x8c) == 0) {
      if ((((*(int *)(iVar1 + 200) == 0x10) || (*(int *)(iVar1 + 200) == 0x40)) &&
          (*(char *)(iVar1 + 3) != '\0')) && (local_2c + 0x96U <= local_24)) {
        local_28 = local_24 + (-0x96 - local_2c);
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        local_28 = 0;
      }
      goto LAB_ram_02d66b28;
    }
    local_34 = 0;
    iVar2 = FUN_ram_02d63dca();
    if (iVar2 != 0) {
      iVar1 = FUN_ram_02d6c1bc(*(undefined4 *)(iVar1 + 0xbc),
                               *(undefined4 *)(*(int *)(iVar1 + 0x4c) + (uint)local_3e * 10 + 0x12),
                               &local_34);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1026,"_VCD_NAV_PlayBackTrack");
      }
      *(int *)(*(int *)(unaff_gp + -0x2558) + 0x8c) =
           local_34 + *(int *)(*(int *)(unaff_gp + -0x2558) + 0x8c);
    }
    FUN_ram_02d64276(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),
                     *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x8c),&local_38);
    local_28 = local_38 - local_2c;
    iVar1 = *(int *)(unaff_gp + -0x2558);
    uVar4 = *(undefined4 *)(iVar1 + 0x8c);
  }
  *(undefined4 *)(iVar1 + 0x8c) = 0;
LAB_ram_02d66b28:
  FUN_ram_02d63f24(local_2c,local_24);
  iVar1 = FUN_ram_02d6bf04(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),local_3e);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0xa8) = 2;
    *(undefined4 *)(iVar2 + 0x300) = uVar4;
    FUN_ram_02db6940(*(undefined4 *)(iVar2 + 0x60),local_30);
    FUN_ram_02e6869e("[VCD] This is a CDDA Track in VCD Disc\n");
    iVar1 = *(int *)(unaff_gp + -0x2558);
    uVar4 = 4;
    pcVar3 = *(code **)(iVar1 + 0x34);
  }
  else {
    FUN_ram_02db4538(*(undefined4 *)(iVar2 + 0x60),*(undefined4 *)(iVar2 + 0x2f4),0x200);
    if (param_1 == 0) {
      FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x2f4),0,0x200);
    }
    iVar1 = *(int *)(unaff_gp + -0x2558);
    *(undefined4 *)(iVar1 + 0xa8) = 1;
    if (*(char *)(iVar1 + 0xb4) == '\x03') {
      FUN_ram_02db69da(*(undefined4 *)(iVar1 + 0x60),local_30);
    }
    else {
      FUN_ram_02db680c(*(undefined4 *)(iVar1 + 0x60),local_30);
    }
    iVar1 = *(int *)(unaff_gp + -0x2558);
    uVar4 = 5;
    pcVar3 = *(code **)(iVar1 + 0x34);
  }
  (*pcVar3)(uVar4,0,*(undefined4 *)(iVar1 + 0x30),pcVar3);
  *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xac) = 0;
  FUN_ram_02e6869e("PlayFile IDX \t\t [%d]\n",local_30[0]);
  FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_2c);
  FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_28);
  FUN_ram_02e6869e("track_end_lba\t\t [%d]\n",local_24);
  FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
  FUN_ram_02d646ec(1);
  return;
}
