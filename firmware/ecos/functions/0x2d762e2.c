// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d762e2
// 地址：0x2d762e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d762e2(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xaf9,"_CDDA_NAV_Set_MarkPlayState");
    return 0xfd;
  }
  if (1 < param_1) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xaff,"_CDDA_NAV_Set_MarkPlayState");
    return 0xfc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xc),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  if (*(byte *)(iVar1 + 0x85) != param_1) {
    *(char *)(iVar1 + 0x85) = (char)param_1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return 0;
}
