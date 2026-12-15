// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff6，返回处理结果。
// 名称：FUN_ram_02d6df64
// 地址：0x2d6df64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6df64(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0xfffffff6;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  return 0;
}
