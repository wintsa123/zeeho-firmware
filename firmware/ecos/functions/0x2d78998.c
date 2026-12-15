// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3afc、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d78998
// 地址：0x2d78998
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d78998(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_14;

  iVar1 = FUN_ram_02db3afc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_14);
  if (iVar1 == 0) {
    *param_1 = local_14;
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1309,"CDDA_NAV_Get_PBSpeed");
  return 0xfffffff9;
}
