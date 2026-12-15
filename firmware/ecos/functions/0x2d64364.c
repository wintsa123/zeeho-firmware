// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d64364
// 地址：0x2d64364
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64364(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x124f,"_VCD_NAV_Set_ListHeader");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (*(int *)(iVar1 + 0x98) != param_1) {
    *(int *)(iVar1 + 0x98) = param_1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
  return 0;
}
