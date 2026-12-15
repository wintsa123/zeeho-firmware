// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e，使用字符串 " -------GSL mutex dump list start -----------…"，包含循环遍历。
// 名称：FUN_ram_02d1a674
// 地址：0x2d1a674
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1a674(void)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  FUN_ram_02e6869e("\n-------GSL mutex dump list start ------------\n");
  for (piVar2 = (int *)(unaff_gp + -0x1ac40); iVar1 = *piVar2, iVar1 != 0; piVar2 = (int *)*piVar2)
  {
    FUN_ram_02e6869e("%s\tLocked %d\n",iVar1 + 4,(int)*(char *)(iVar1 + 0x28));
  }
  FUN_ram_02e6869e("\n-------GSL mutex dump list end  ------------\n");
  return;
}
