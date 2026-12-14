// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3e860，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3118c
// 地址：0xf3118c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3118c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  puVar1 = param_2 + param_3;
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    FUN_00f3e860(param_1,*param_2);
  }
  return 0;
}
