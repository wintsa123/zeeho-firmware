// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc78f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc790c
// 地址：0x2dc790c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc790c(uint param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0xac0);
  if ((iVar1 == 0) || (iVar1 == 3)) {
    param_1 = param_1 & 0x1f | 0x20;
  }
  else if (iVar1 == 1) {
    param_1 = param_1 & 0x1f;
  }
  if (*(byte *)(unaff_gp + -0x1e36d) == param_1) {
    return;
  }
  FUN_ram_02dc78f8();
  return;
}
