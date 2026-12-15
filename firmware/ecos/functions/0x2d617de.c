// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0x400、0x200。
// 名称：FUN_ram_02d617de
// 地址：0x2d617de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d617de(uint param_1,uint *param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if (((iVar1 != 0) && (param_2 != (uint *)0x0)) && (param_1 <= *(byte *)(iVar1 + 0x400))) {
    *param_2 = (uint)*(byte *)(iVar1 + param_1 * 0x200 + 0x16c1);
  }
  return;
}
