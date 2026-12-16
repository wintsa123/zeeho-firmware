// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02daf90a、FUN_ram_02dad7e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dafcc0
// 地址：0x2dafcc0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dafcc0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1d0) + 0x2fc04) == 0) {
    FUN_ram_02daf90a();
    return;
  }
  FUN_ram_02dad7e0();
  return;
}
