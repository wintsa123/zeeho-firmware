// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e694fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e697a0
// 地址：0x2e697a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e697a0(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e694fe();
  if ((iVar1 != 0) && (iVar1 != 0x1c)) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}
