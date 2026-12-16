// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x100，返回处理结果。
// 名称：FUN_ram_02e07b64
// 地址：0x2e07b64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07b64(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x100);
  return 0;
}
