// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de3502，读写参数对象字段。
// 名称：FUN_ram_02de3546
// 地址：0x2de3546
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de3546(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x900) = 0;
  *(undefined4 *)(iVar1 + 0x7cc) = *(undefined4 *)(iVar1 + 2000);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 2000);
  FUN_ram_02de3502();
  return;
}
