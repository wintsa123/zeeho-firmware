// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffde，返回处理结果。
// 名称：FUN_ram_02de6476
// 地址：0x2de6476
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6476(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x5c) < 2) {
    return 0xffffffde;
  }
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return 0;
}
