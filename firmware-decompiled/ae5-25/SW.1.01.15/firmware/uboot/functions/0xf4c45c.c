// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f49f94、FUN_00f4b490，使用字符串 "yaffs: tragedy: yaffs_find_by_name: null poin…"，并访问全局量 LAB_00f4c4e8，根据条件分支处理。
// 名称：FUN_00f4c45c
// 地址：0xf4c45c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f4c45c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_120 [260];

  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: tragedy: yaffs_find_by_name: null pointer directory\n");
    }
  }
  else {
    if (*(int *)(param_1 + 100) == 3) goto LAB_00f4c4e8;
    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
      FUN_00f19ce4("yaffs: tragedy: yaffs_find_by_name: non-directory\n");
    }
  }
  do {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c");
    FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f4c4e8:
    uVar1 = FUN_00f49f94(param_2);
    puVar3 = *(undefined4 **)(param_1 + 0x68);
    while( true ) {
      if (puVar3 == (undefined4 *)(param_1 + 0x68)) {
        return (undefined4 *)0x0;
      }
      puVar4 = puVar3 + -8;
      if (puVar3[-1] != param_1) break;
      FUN_00f4b490(puVar4);
      if (puVar3[4] == 2) {
        iVar2 = FUN_00f57e40(param_2,"lost+found");
LAB_00f4c57c:
        if (iVar2 == 0) {
          return puVar4;
        }
      }
      else if ((*(ushort *)(puVar3 + -7) == uVar1) || ((int)puVar3[2] < 1)) {
        FUN_00f4c304(puVar4,auStack_120,0x100);
        iVar2 = FUN_00f57e6c(param_2,auStack_120,0xff);
        goto LAB_00f4c57c;
      }
      puVar3 = (undefined4 *)*puVar3;
    }
  } while( true );
}
