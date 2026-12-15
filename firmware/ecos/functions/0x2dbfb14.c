// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x424、0x430、0x428。
// 名称：FUN_ram_02dbfb14
// 地址：0x2dbfb14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfb14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x424) = param_2;
  *(undefined4 *)(param_1 + 0x430) = param_3;
  *(undefined4 *)(param_1 + 0x428) = param_4;
  *(undefined4 *)(param_1 + 0x42c) = param_5;
  return 0;
}
