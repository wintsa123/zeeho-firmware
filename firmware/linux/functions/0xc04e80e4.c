// 功能：销毁 FUSE 控制文件系统：加全局 mutex，清空控制连接标志并断开所有控制连接链表节点，解锁后 kill_litter_super。
// 名称：fuse_ctl_kill_sb
// 地址：0xc04e80e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_ctl_kill_sb(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c081a2a0);
  _DAT_c0845d54 = 0;
  puVar1 = _DAT_c0845d4c;
  if (_DAT_c0845d4c != (undefined4 *)&DAT_c0845d4c) {
    do {
      puVar2 = (undefined4 *)*puVar1;
      puVar1[8] = 0;
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)&DAT_c0845d4c);
  }
  mutex_unlock(&DAT_c081a2a0);
  kill_litter_super(param_1);
  return;
}
