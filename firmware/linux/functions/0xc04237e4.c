// 功能：检查当前进程对 inode 的 capability：先做 ns_capable_common，再确认 inode 的 uid/gid 映射有效。
// 名称：capable_wrt_inode_uidgid
// 地址：0xc04237e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 capable_wrt_inode_uidgid(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ns_capable_common(&DAT_c0808774,param_2,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) == -1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (*(int *)(param_1 + 8) != -1) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
