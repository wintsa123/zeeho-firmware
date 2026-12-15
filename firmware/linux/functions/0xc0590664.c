// 功能：初始化 regmap debugfs 根目录，并为此前登记的 pending regmap 补建调试节点。
// 名称：regmap_debugfs_initcall
// 地址：0xc0590664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regmap_debugfs_initcall(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;

  _DAT_c0849814 = debugfs_create_dir("regmap",0);
  if (_DAT_c0849814 == 0) {
    printk(&DAT_c0769fa8);
    return;
  }
  mutex_lock();
  piVar4 = (int *)*DAT_c0821cdc;
  piVar2 = DAT_c0821cdc;
  if ((int **)DAT_c0821cdc != &DAT_c0821cdc) {
    do {
      regmap_debugfs_init(piVar2[-2],piVar2[-1]);
      iVar1 = *piVar2;
      piVar3 = (int *)piVar2[1];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      kfree(piVar2 + -2);
      bVar5 = (int **)piVar4 != &DAT_c0821cdc;
      piVar2 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar5);
  }
  mutex_unlock(&DAT_c0821cd0);
  return;
}
