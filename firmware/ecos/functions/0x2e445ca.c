// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c8dc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e445ca
// 地址：0x2e445ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e445ca(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e3c8dc();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 7;
  }
  return uVar2;
}
