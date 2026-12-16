// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02db6346、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7a844，根据条件分支处理。
// 名称：FUN_ram_02d7a7d8
// 地址：0x2d7a7d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7a7d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  int local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1600,"CDDA_NAV_Get_AudioCodec");
    return 0xfffffffd;
  }
  local_14 = 0;
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
  FUN_ram_02db6346(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_14);
  if (local_14 == 8) {
    uVar1 = 3;
  }
  else if (local_14 == 0xd) {
    uVar1 = 1;
  }
  else {
    if (local_14 != 6) goto LAB_ram_02d7a844;
    uVar1 = 2;
  }
  *param_1 = uVar1;
LAB_ram_02d7a844:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c));
  return 0;
}
