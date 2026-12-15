// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0880c，操作全局量 DAT_00f76860，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f082dc
// 地址：0xf082dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f082dc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;

  FUN_00f0880c(0);
  iVar3 = *(int *)(_DAT_00000ec0 + -0x74) + -0xf00040;
  if (iVar3 != 0) {
    piVar2 = &DAT_00f76860;
    do {
      iVar1 = *piVar2;
      puVar4 = (uint *)(piVar2 + 1);
      piVar2 = piVar2 + 2;
      if ((*puVar4 & 0xff) == 0x17) {
        *(int *)(iVar1 + iVar3) = *(int *)(iVar1 + iVar3) + iVar3;
      }
    } while (piVar2 < (int *)0xf82048);
  }
  return;
}
