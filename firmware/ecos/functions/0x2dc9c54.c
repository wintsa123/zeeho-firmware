// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_ram_02ea3afc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc9c54
// 地址：0x2dc9c54
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc9c54(int param_1)

{
  if (param_1 + 0x10U < 0x11) {
    return (int)(char)(&UNK_ram_02ea3afc)[param_1];
  }
  return 8;
}
