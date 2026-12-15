// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x82f，返回处理结果。
// 名称：FUN_ram_02dbadc0
// 地址：0x2dbadc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbadc0(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x82f) = param_2;
  return 0;
}
