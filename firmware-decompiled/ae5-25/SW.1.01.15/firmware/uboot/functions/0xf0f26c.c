// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，使用字符串 "flush"，并访问全局量 DAT_00f6bee4，根据条件分支处理。
// 名称：FUN_00f0f26c
// 地址：0xf0f26c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f26c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f57e40(param_1,"flush");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_00f57e40(param_1,&DAT_00f6bee4);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00f57e40(param_1,"off");
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
