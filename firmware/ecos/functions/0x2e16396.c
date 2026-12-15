// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e1556c，读写参数对象字段，使用常量 0x37f0、0x2b24、0x2b23。
// 名称：FUN_ram_02e16396
// 地址：0x2e16396
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e16396(int param_1)

{
  *(undefined1 **)(param_1 + 0xfc) = &LAB_ram_02e1556c;
  *(undefined1 **)(param_1 + 0xe0) = &LAB_ram_02e1556c;
  *(undefined4 *)(param_1 + 0x37f0) = 0;
  *(undefined1 *)(param_1 + 0x2b24) = 0;
  *(undefined1 *)(param_1 + 0x2b23) = 0;
  *(undefined4 *)(param_1 + 0x37d4) = 0;
  *(undefined1 *)(param_1 + 0x37d8) = 0;
  return;
}
