// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d75466、FUN_ram_02d77d3e、FUN_ram_02d7ab4c、FUN_ram_02d7ab92、FUN_ram_02d751de，使用字符串 "PlayTrack IDX \t\t [%d] "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d77d8e
// 地址：0x2d77d8e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d77d8e(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int unaff_gp;
  ushort local_38;
  ushort local_36;
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;
  char local_2e;
  int local_2c;
  int local_28;
  uint local_24;

  local_38 = 0;
  local_34 = 0;
  FUN_ram_02d75466(&local_38);
  FUN_ram_02d77d3e(&local_34);
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  local_2e = ((char)local_38 + '\x01') - (char)*(undefined2 *)(iVar2 + 10);
  local_2c = FUN_ram_02d7ab4c(*(undefined4 *)(iVar2 + (uint)local_38 * 10 + 0x12));
  iVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_38 * 10 +
                            0x16));
  local_24 = iVar2 + 1;
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  if (local_34 == 2) {
    FUN_ram_02d7ab92(*(undefined4 *)(*(int *)(iVar2 + 0x30) + (uint)local_38 * 10 + 0x12),
                     *(undefined4 *)(*(int *)(iVar2 + 0x34) + 4));
    local_28 = FUN_ram_02d7ab4c();
    local_28 = local_28 - local_2c;
    *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x70) = 0;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x70);
    if (iVar5 == 0) {
      if ((((*(int *)(iVar2 + 0x90) == 0x10) || (*(int *)(iVar2 + 0x90) == 0x40)) &&
          (*(char *)(iVar2 + 6) != '\0')) && (local_2c + 0x96U <= local_24)) {
        local_28 = local_24 + (-0x96 - local_2c);
      }
      else {
        local_28 = 0;
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x30);
      local_36 = 0;
      if (*(char *)(iVar2 + 0x9a) == '\0') {
        uVar1 = *(undefined4 *)(iVar3 + (uint)*(ushort *)(iVar3 + 10) * 10 + 0x12);
      }
      else {
        FUN_ram_02d75466(&local_36);
        uVar1 = *(undefined4 *)(iVar3 + (uint)local_36 * 10 + 0x12);
      }
      uVar1 = FUN_ram_02d7ab92(uVar1,iVar5);
      local_28 = FUN_ram_02d7ab4c(uVar1);
      local_28 = local_28 - local_2c;
      *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x70) = 0;
    }
  }
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  iVar5 = *(int *)(iVar2 + 0x48);
  *(undefined4 *)(iVar2 + 0x48) = 0;
  if (*(char *)(iVar2 + 5) == '\0') {
    FUN_ram_02d751de(local_2c,local_24);
  }
  iVar2 = FUN_ram_02d7b650();
  local_30 = 0 < iVar2;
  local_2f = 0;
  iVar2 = FUN_ram_02db6b9e(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_30);
  FUN_ram_02e6869e("PlayTrack IDX \t\t [%d]\n",local_2e);
  FUN_ram_02e6869e("track_start_lba \t\t [%d]\n",local_2c);
  FUN_ram_02e6869e("playback_start_lba_offset  \t [%d]\n",local_28);
  FUN_ram_02e6869e("track_end_lba\t\t [%d]\n",local_24);
  if (iVar2 != 0) {
    FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
    FUN_ram_02d757ac(0);
    FUN_ram_02e6869e("[CDDA] PE_CDDA_SetTrackInfo fail!! (%d)\n",iVar2);
    return 0xffffffff;
  }
  FUN_ram_02db271a();
  if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 3) != '\0') {
    if (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x48) == 4) {
      iVar2 = FUN_ram_02d7b650();
      iVar3 = *(int *)(unaff_gp + -0x1cd4);
      if (iVar2 < 1) {
        if (*(char *)(iVar3 + 0x4c) == '\0') {
          iVar2 = FUN_ram_02d7b35c();
          if (iVar2 == 0) {
            *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 1;
          }
        }
        else {
          FUN_ram_02d7b5b4(*(undefined4 *)(iVar3 + 0xd0),0);
        }
        pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
        (*pcVar4)(5,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
      }
      else {
        *(undefined4 *)(iVar3 + 0x48) = 0;
      }
    }
    if ((*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x48) != 4) && (iVar5 == 4)) {
      if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) != '\0') {
        FUN_ram_02d7b56c();
        *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 0;
      }
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
      (*pcVar4)(0xe,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
    }
  }
  FUN_ram_02d757ac(1);
  return 0;
}
