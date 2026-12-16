// 功能：释放控制台 unimap 的所有页表、行表与描述结构。
// 名称：con_release_unimap
// 地址：0xc055e6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void con_release_unimap(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_1 + -4);
  if (_DAT_c0848614 == param_1) {
    _DAT_c0848614 = 0;
  }
  do {
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
      if (iVar4 == 0) break;
      puVar1 = (undefined4 *)(iVar4 + -4);
      do {
        puVar1 = puVar1 + 1;
        kfree(*puVar1);
      } while (puVar1 != (undefined4 *)(iVar4 + 0x7c));
      kfree(iVar4);
      *piVar3 = 0;
      if (piVar3 == (int *)(param_1 + 0x7c)) goto LAB_c055e724;
    }
    *piVar3 = 0;
  } while (piVar3 != (int *)(param_1 + 0x7c));
LAB_c055e724:
  puVar1 = (undefined4 *)(param_1 + 0x88);
  do {
    kfree(*puVar1);
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while ((undefined4 *)(param_1 + 0x98) != puVar2);
  kfree(*(undefined4 *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}
