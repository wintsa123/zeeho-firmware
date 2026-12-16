// 功能：FUSE put_super 回调：加锁把连接从控制文件全局链表摘除并调用 fuse_ctl_remove_conn，解锁后在 bdi 已创建时 bdi_destroy，最后 fuse_conn_put。
// 名称：fuse_put_super
// 地址：0xc04e77ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_put_super(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 600);
  mutex_lock(&DAT_c081a2a0);
  piVar2 = *(int **)(iVar3 + 0x1fc);
  iVar1 = *(int *)(iVar3 + 0x1f8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar3 + 0x1f8) = 0x100;
  *(undefined4 *)(iVar3 + 0x1fc) = 0x200;
  fuse_ctl_remove_conn(iVar3);
  mutex_unlock(&DAT_c081a2a0);
  if ((int)((uint)*(byte *)(iVar3 + 0xb0) << 0x1a) < 0) {
    bdi_destroy(iVar3 + 0xc0);
    fuse_conn_put(iVar3);
    return;
  }
  fuse_conn_put(iVar3);
  return;
}
