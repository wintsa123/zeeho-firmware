// 功能：将可变参数组织成参数表，连同运行库上下文转交文件流格式化输出例程。
// 名称：FUN_0804b040
// 地址：0x804b040
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804b040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0804b88c(_DAT_20000610,param_1,param_2,&uStack_8,param_1,&uStack_8);
  return;
}
