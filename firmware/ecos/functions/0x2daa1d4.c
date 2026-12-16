// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dad4c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02daa1d4
// 地址：0x2daa1d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02daa1d4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x2d814);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_ram_02dad4c8(param_1,iVar1);
  }
  *(undefined2 *)(iVar1 + 0x20) = 0;
  return;
}
