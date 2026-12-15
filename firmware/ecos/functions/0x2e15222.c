// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e14fb0、FUN_ram_02e15082、FUN_ram_02e15152，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e15222
// 地址：0x2e15222
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e15222(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + -0xd8;
  iVar1 = *(int *)(iVar1 + (uint)*(byte *)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x68) + iVar1 +
                                          0x116) * 0xb0 + 0x1dc);
  if (iVar1 == 2) {
    FUN_ram_02e14fb0();
    return;
  }
  if (iVar1 == 3) {
    FUN_ram_02e15082();
    return;
  }
  if (iVar1 == 4) {
    FUN_ram_02e15152();
  }
  return;
}
