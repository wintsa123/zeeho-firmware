// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d2470e、FUN_ram_02d1aff2、FUN_ram_02e6869e、FUN_ram_02d1b1f4，使用字符串 "[ipc]:info [%x]sync retry "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d247a2
// 地址：0x2d247a2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d247a2(void)

{
  int iVar1;
  int unaff_gp;

  _DAT_ram_9c0081dc = 0x5a5aa5a5;
  *(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e68) = 1;
  while (iVar1 = FUN_ram_02d2470e(), iVar1 != 0) {
    FUN_ram_02d1aff2(5);
    FUN_ram_02e6869e("[ipc]:info [%x]sync retry\n",
                     *(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e68));
  }
  iVar1 = FUN_ram_02d1b1f4(*(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x143c));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_sync_thread",0x420);
  }
  return;
}
