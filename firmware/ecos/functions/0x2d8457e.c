// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84554，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8457e
// 地址：0x2d8457e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8457e(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) & 0xffffffe1;
    FUN_ram_02d84554();
  }
  if (param_2 != 0) {
    *(uint *)(param_2 + 0x32c) = *(uint *)(param_2 + 0x32c) & 0xffffffe1;
    FUN_ram_02d84554(param_2 + 0x418);
  }
  return;
}
