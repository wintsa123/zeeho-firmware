// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de286a
// 地址：0x2de286a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de286a(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xb04) == 0) {
    return 6;
  }
  FUN_ram_02d10ba6(param_2,*(int *)(param_1 + 0xb04),0x3128);
  return 0;
}
