// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d6f20e、FUN_ram_02d6d118，使用字符串 "[-VR/UOP]Error! Navigation not initial "，并访问全局量 LAB_ram_02d6faee，根据条件分支处理。
// 名称：FUN_ram_02d6fa0a
// 地址：0x2d6fa0a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6fa0a(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_29;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP]Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  local_28 = 0;
  local_29 = 0;
  if (param_1 < 3) {
    iVar2 = FUN_ram_02d6f20e();
    uVar3 = 4;
    if (iVar2 != 0) goto LAB_ram_02d6faee;
    FUN_ram_02d6d118(&local_29);
    iVar2 = FUN_ram_02d6c7de(&local_28);
    if (iVar2 == 0) {
      local_24 = 0x20010;
      local_20 = (uint)local_29;
      local_1c = local_28;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
      if (iVar2 == 0) {
        FUN_ram_02d6f1e8();
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
        FUN_ram_02e6869e("[-VR/UOP] Send Repeat AB Mode to NAV\n");
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x1b7,"DVDVR_CMD_Repeat_AB");
        uVar3 = 0xfffffffc;
      }
      goto LAB_ram_02d6faee;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x1ab,"DVDVR_CMD_Repeat_AB");
  }
  else {
    FUN_ram_02e6869e("[-VR/UOP] Repeat AB Mode [%d], larger then Max  [%d]\n",param_1,3);
  }
  uVar3 = 1;
LAB_ram_02d6faee:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
