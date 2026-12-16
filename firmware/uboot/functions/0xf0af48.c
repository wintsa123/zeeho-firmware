// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0af48
// 地址：0xf0af48
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0af48(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[4] = 0;
  if ((undefined1 *)*param_1 != (undefined1 *)0x0) {
    *(undefined1 *)*param_1 = 0;
  }
  return;
}
