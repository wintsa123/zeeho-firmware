// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff0，返回处理结果。
// 名称：FUN_ram_02d82f2c
// 地址：0x2d82f2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82f2c(int param_1,int param_2,undefined4 *param_3)

{
  if ((*(char *)(param_1 + 200) == '\0') || (**(int **)(param_1 + 0xc4) != param_2)) {
    *param_3 = 0;
    return 0xfffffff0;
  }
  *param_3 = *(int **)(param_1 + 0xc4);
  return 0;
}
