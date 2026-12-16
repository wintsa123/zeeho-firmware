// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e66404、FUN_ram_02e662d6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1e712
// 地址：0x2e1e712
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e712(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x1c4);
  FUN_ram_02e66404();
  if ((*(short *)(puVar1 + 0x17) != -1) && (*(short *)(puVar1 + 0x17) != 0x1fff)) {
    FUN_ram_02e662d6(*puVar1);
  }
  if ((*(short *)(puVar1 + 0x1b) != -1) && (*(short *)(puVar1 + 0x1b) != 0x1fff)) {
    FUN_ram_02e662d6(*puVar1);
  }
  return 0;
}
