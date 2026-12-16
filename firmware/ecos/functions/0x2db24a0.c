// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db24a0
// 地址：0x2db24a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db24a0(int param_1,uint param_2)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x8c),0xffffffff);
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xc) = param_2 | *(uint *)(param_1 + 0xc);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x8c));
  return;
}
