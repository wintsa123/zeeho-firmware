// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea12a，读写参数对象字段。
// 名称：FUN_ram_02dea1ae
// 地址：0x2dea1ae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dea1ae(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x28);
  FUN_ram_02dea12a();
  return;
}
