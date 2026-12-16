// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2d4e0、0x2d4e4、0x2d4e8，返回处理结果。
// 名称：FUN_ram_02d8f754
// 地址：0x2d8f754
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f754(int param_1)

{
  *(undefined4 *)(param_1 + 0x2d4e0) = 0;
  *(undefined4 *)(param_1 + 0x2d4e4) = 2;
  *(undefined4 *)(param_1 + 0x2d4e8) = 0;
  *(undefined4 *)(param_1 + 0x2d4f4) = 0;
  *(undefined4 *)(param_1 + 0x2d4f8) = 2;
  *(undefined4 *)(param_1 + 0x2d4ec) = 0;
  *(undefined4 *)(param_1 + 0x2d4fc) = 0;
  *(undefined4 *)(param_1 + 0x2d504) = 0;
  return 1;
}
