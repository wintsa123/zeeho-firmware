// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1d51c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1fab8
// 地址：0x2e1fab8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1fab8(int *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e1d51c();
  if (-1 < iVar1) {
    *(undefined1 *)(*param_1 + 0x2a0) = 1;
    *(undefined1 *)(*param_1 + 0x248) = 1;
    iVar1 = 0;
  }
  return iVar1;
}
