// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_ram_02e6fe4c
// 地址：0x2e6fe4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6fe4c(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    return 0xfffffffe;
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  (**(code **)(param_1 + 0x24))
            (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),
             *(code **)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}
