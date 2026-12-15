// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2568、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d63586
// 地址：0x2d63586
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63586(int param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  if (((param_1 == 0) || (1 < param_1)) ||
     (iVar1 = *(int *)(unaff_gp + -0x2568 + param_1 * 4), iVar1 == 0)) {
    return 0xffffffff;
  }
  *param_2 = iVar1;
  return 0;
}
