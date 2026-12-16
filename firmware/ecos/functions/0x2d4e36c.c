// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e36c
// 地址：0x2d4e36c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e36c(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x251,"DVD_PGC_SetDomainVTSN_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  *(undefined1 *)(iVar1 + 0x55) = param_2;
  *(undefined1 *)(iVar1 + 0x54) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
  return 0;
}
