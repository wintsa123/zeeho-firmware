// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f35354
// 地址：0xf35354
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f35354(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 4);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)();
  return;
}
