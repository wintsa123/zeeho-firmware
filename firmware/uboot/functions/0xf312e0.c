// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f58d88、FUN_00f33de8、FUN_00f0a0c4，使用字符串 "ispsp progress 0x%x 0x00"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f312e0
// 地址：0xf312e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f312e0(int param_1)

{
  int iVar1;
  undefined1 auStack_110 [256];

  FUN_00f57fa0(auStack_110,0,0x100);
  FUN_00f58d88(auStack_110,"ispsp progress 0x%x 0x00",(param_1 - _DAT_00f97ad8) * 400);
  FUN_00f33de8("[CFCP] %s.L%d %s\n","ota_display_progress",0x10,auStack_110);
  iVar1 = FUN_00f0a0c4(auStack_110,0);
  if (iVar1 != 0) {
    FUN_00f33de8("[CFCP] %s.L%d display progress is failed\n","ota_display_progress",0x13);
  }
  _DAT_00f97ad8 = param_1;
  return iVar1;
}
