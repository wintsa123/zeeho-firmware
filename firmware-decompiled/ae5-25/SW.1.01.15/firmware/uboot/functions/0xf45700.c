// 功能：功能未能确认；可见将 param_2 写入 _DAT_00f989a4 的操作。
// 名称：FUN_00f45700
// 地址：0xf45700
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f45700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  FUN_00f43508(&DAT_00f989a8,&DAT_00f6cbc0,0);
  iVar1 = FUN_00f4499c(&DAT_00f6cbc0,0,0);
  if (iVar1 == 0) {
    FUN_00f43508(0,&DAT_00f6cbc0,0);
    return 0;
  }
  FUN_00f19ce4("Error: %s, %d\n","fat_mkfs_ff",0xb0);
  return 0xffffffff;
}
