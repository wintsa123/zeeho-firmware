// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f55a28。
// 名称：FUN_00f08bb0
// 地址：0xf08bb0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08bb0(undefined4 param_1)

{
  int *unaff_r9;
  undefined1 auStack_1000 [4096];

  FUN_00f55a28(param_1,auStack_1000,
               (*(int *)(*unaff_r9 + 0x1c) + *(int *)(*unaff_r9 + 0x18)) - (int)auStack_1000);
  return;
}
