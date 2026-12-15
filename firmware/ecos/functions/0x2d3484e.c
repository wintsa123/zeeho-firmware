// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d347c2，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3484e
// 地址：0x2d3484e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3484e(int param_1)

{
  uint *puVar1;

  while (*(uint *)(param_1 + 0x1c) < 0x800001) {
    puVar1 = (uint *)(param_1 + 0x20);
    FUN_ram_02d347c2(param_1,*puVar1 >> 0x17);
    *puVar1 = (*puVar1 & 0x7fffff) << 8;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) << 8;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  }
  return;
}
