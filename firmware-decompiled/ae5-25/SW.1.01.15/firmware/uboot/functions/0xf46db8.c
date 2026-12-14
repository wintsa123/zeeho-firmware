// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f496fc、FUN_00f4668c、FUN_00f19ce4，使用字符串 "yaffs_mkdir returning error: %d, %s "，根据条件分支处理。
// 名称：FUN_00f46db8
// 地址：0xf46db8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46db8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_00f496fc(param_1,0,param_3,param_4,param_1,param_2,param_3);
  if (iVar1 < 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("yaffs_mkdir returning error: %d, %s\n",(int)((ulonglong)uVar2 >> 0x20),(int)uVar2)
    ;
    return;
  }
  return;
}
