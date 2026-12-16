// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x238、0x578、0xfffffffe，返回处理结果。
// 名称：FUN_ram_02db8ca8
// 地址：0x2db8ca8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8ca8(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x238) == '\0') {
    *(undefined4 *)(param_1 + 0x578) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x5b8) = param_2;
    *(undefined4 *)(param_1 + 0x57c) = 0;
    *(undefined1 *)(param_1 + 0x238) = 1;
    *(undefined4 *)(param_1 + 0x230) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x550) = 0;
    *(undefined4 *)(param_1 + 0x554) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 2;
    return 0;
  }
  return 0xfffffff6;
}
