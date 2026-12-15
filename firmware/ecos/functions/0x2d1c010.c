// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c7a8，返回处理结果。
// 名称：FUN_ram_02d1c010
// 地址：0x2d1c010
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d1c010(uint param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)((param_1 * 0x10 + 0x27000015) * 4);
  iVar2 = *piVar1;
  *piVar1 = 0x10000 << (param_1 & 0xf);
  FUN_ram_02d1c7a8();
  return iVar2 >> (param_1 & 0xf) & 1;
}
