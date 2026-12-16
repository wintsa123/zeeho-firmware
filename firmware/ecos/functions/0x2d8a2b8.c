// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8e620，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8a2b8
// 地址：0x2d8a2b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8a2b8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x38) >> 7 & 1) == 0) {
    return 0;
  }
  FUN_ram_02d8e620();
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffff7f;
  return 1;
}
