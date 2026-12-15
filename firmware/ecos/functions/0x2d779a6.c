// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d779a6
// 地址：0x2d779a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d779a6(int *param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x123d,"CDDA_NAV_Get_LastTrkNum");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  uVar1 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x60);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18));
  iVar2 = 0;
  if (uVar1 != 0) {
    iVar2 = (uVar1 - *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10)) + 1;
  }
  *param_1 = iVar2;
  return 0;
}
