// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f496ec、FUN_00f19ce4、FUN_00f48d8c、FUN_00f48fe0、FUN_00f48d94，使用字符串 "Copy %s to 0x%p..."，根据条件分支处理。
// 名称：FUN_00f46bc0
// 地址：0xf46bc0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f46bc0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined1 auStack_58 [32];
  int local_38;

  FUN_00f496ec(param_1,auStack_58);
  FUN_00f19ce4("Copy %s to 0x%p... ",param_1,param_2);
  iVar1 = FUN_00f48d8c(param_1,2,0);
  if (iVar1 < 0) {
    FUN_00f19ce4("File not found\n");
    uVar2 = 0xffffffff;
  }
  else {
    if (param_3 < 1) {
      param_3 = local_38;
    }
    uVar2 = FUN_00f48fe0(iVar1,param_2,param_3,extraout_r3,param_5,param_6);
    FUN_00f19ce4("\t[DONE]\n");
    FUN_00f48d94(iVar1);
  }
  return uVar2;
}
