// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04174，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e047d6
// 地址：0x2e047d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e047d6(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = param_1 + 8;
  do {
    iVar1 = FUN_ram_02e04174(param_1 + 8,iVar1,0x494e4458);
    if (iVar1 == 0) break;
  } while (*(ushort *)(iVar1 + 0x1c) != param_2);
  return;
}
