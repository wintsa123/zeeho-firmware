// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5ec、FUN_ram_02d1b69a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e388fa
// 地址：0x2e388fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e388fa(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x50) != 0) && (*(short *)(param_1 + 0x4a) != 0)) {
    FUN_ram_02d1b5ec();
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_ram_02d1b69a(*(undefined4 *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}
