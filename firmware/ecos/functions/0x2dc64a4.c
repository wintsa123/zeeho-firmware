// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc64da，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc64a4
// 地址：0x2dc64a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc64a4(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(ushort *)(param_1 + 0x16) = *(ushort *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0x78) != '\0') {
    return 0xffffffff;
  }
  if ((*(char *)(unaff_gp + -0x1e379) != '\0') ||
     (*(char *)(iVar1 + 0x79) == *(char *)(unaff_gp + -0x1e36f))) {
    FUN_ram_02dc64da();
  }
  return 0;
}
