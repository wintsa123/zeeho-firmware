// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de6be0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de7e5e
// 地址：0x2de7e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de7e5e(int *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02de6be0();
  if (-1 < iVar1) {
    *(undefined1 *)(*param_1 + 0x2a0) = 1;
    iVar1 = 0;
  }
  return iVar1;
}
