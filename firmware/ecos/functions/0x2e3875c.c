// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3875c
// 地址：0x2e3875c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3875c(uint param_1,uint *param_2)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e3813e(0);
  uVar1 = *(uint *)(*(int *)(unaff_gp + 0x810) + 0x74);
  FUN_ram_02e38198(0);
  if (param_1 == 10) {
    uVar1 = uVar1 & 0x3fff;
  }
  else {
    uVar1 = uVar1 >> ((param_1 & 0xf) << 1) & 3;
  }
  *param_2 = uVar1;
  return;
}
