// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f30f38
// 地址：0xf30f38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f30f38(byte *param_1)

{
  byte bVar1;

  if ((*param_1 & 0x20) == 0) {
    bVar1 = 0x20;
  }
  else {
    bVar1 = 0;
  }
  *param_1 = bVar1 | *param_1 & 0xdf;
  return;
}
