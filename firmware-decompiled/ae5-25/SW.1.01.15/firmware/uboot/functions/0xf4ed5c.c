// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f4ea50，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4ed5c
// 地址：0xf4ed5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4ed5c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 100) != 3) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",0x10d3,
                 "yaffs_del_dir_contents");
    param_1 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)(param_1 + 0x68)) {
    if (puVar1[0x11] == 3) {
      FUN_00f4ed5c(puVar1 + -8);
    }
    if ((_DAT_00f999e0 & 8) != 0) {
      FUN_00f19ce4("yaffs: Deleting lost_found object %d\n",puVar1[4]);
    }
    FUN_00f4ea50(puVar1 + -8);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
