// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xffffffe8、0x590，返回处理结果。
// 名称：FUN_ram_02db93b8
// 地址：0x2db93b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db93b8(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffe8;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x590);
  return 0;
}
