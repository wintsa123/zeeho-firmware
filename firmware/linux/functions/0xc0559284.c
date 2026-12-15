// 功能：按 inode 查找 unix98 pty 从设备 tty：持 devpts 全局 mutex 调用 devpts_get_priv，找不到返回 -EIO
// 名称：pts_unix98_lookup
// 地址：0xc0559284
// 组件：Linux
// 反编译器：Ghidra 12.2

int pts_unix98_lookup(undefined4 param_1,int param_2)

{
  int iVar1;

  mutex_lock(&DAT_c081d9a4);
  iVar1 = devpts_get_priv(*(undefined4 *)(param_2 + 0xc));
  mutex_unlock(&DAT_c081d9a4);
  if (iVar1 == 0) {
    iVar1 = -5;
  }
  return iVar1;
}
