// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5bc、0x5c0。
// 名称：FUN_ram_02dba772
// 地址：0x2dba772
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dba772(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x2c);
  (*pcVar1)(*(undefined4 *)(param_1 + 0x5c0),pcVar1);
  return;
}
