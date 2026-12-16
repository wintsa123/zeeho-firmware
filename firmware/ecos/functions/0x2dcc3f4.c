// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2a0、0x2a4，返回处理结果。
// 名称：FUN_ram_02dcc3f4
// 地址：0x2dcc3f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc3f4(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0x538) = 0;
  return 0;
}
