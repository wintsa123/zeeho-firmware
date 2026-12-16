// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f43508、FUN_00f4499c、FUN_00f19ce4，使用字符串 "Error: %s, %d "，并访问全局量 DAT_00f989a8，根据条件分支处理。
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
