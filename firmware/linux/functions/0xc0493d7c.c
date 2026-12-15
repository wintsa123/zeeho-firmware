// 功能：通用卸载超级块：同步文件系统、清除 SB_ACTIVE，fsnotify_unmount_inodes、evict_inodes，调用 s_op->put_super 释放私有数据，销毁 workqueue 与 shrinker 相关资源
// 名称：generic_shutdown_super
// 地址：0xc0493d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_shutdown_super(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  code *pcVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = *(int *)(param_1 + 0x24);
    shrink_dcache_for_umount();
    sync_filesystem(param_1);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xbfffffff;
    fsnotify_unmount_inodes(param_1);
    evict_inodes(param_1);
    param_2 = extraout_r1;
    if (*(int *)(param_1 + 0x2ac) != 0) {
      destroy_workqueue();
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      param_2 = extraout_r1_00;
    }
    pcVar1 = *(code **)(iVar3 + 0x18);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
      param_2 = extraout_r1_01;
    }
    param_3 = param_1 + 0x2e8;
    if (param_3 != *(int *)(param_1 + 0x2e8)) {
      printk("VFS: Busy inodes after unmount of %s. Self-destruct in 5 seconds.  Have a nice day...\n"
             ,param_1 + 0x228);
      param_2 = extraout_r1_02;
      param_3 = extraout_r2;
    }
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    param_3 = *(int *)(param_1 + 0x78);
    *piVar2 = param_3;
    if (param_3 != 0) {
      *(int **)(param_3 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  up_write(param_1 + 0x44,param_2,param_3,param_4);
  return;
}
