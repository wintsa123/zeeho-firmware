// 功能：交换两个 dentry 的名字：要求父目录相同、非同一 dentry，用 __d_move 连续搬移双方实现名字互换，并用 WARN 校验前置条件。
// 名称：d_exchange
// 地址：0xc04a1e04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void d_exchange(int param_1,int param_2)

{
  int iVar1;

  _DAT_c0843844 = _DAT_c0843844 + 1;
  if (*(int *)(param_1 + 0x28) == 0) {
    warn_slowpath_null("fs/dcache.c",0xb64);
    iVar1 = *(int *)(param_2 + 0x28);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x28);
  }
  if (iVar1 == 0) {
    warn_slowpath_null("fs/dcache.c",0xb65);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == param_1) {
    warn_slowpath_null("fs/dcache.c",0xb66);
    iVar1 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
  }
  if (iVar1 == param_2) {
    warn_slowpath_null("fs/dcache.c",0xb67);
  }
  __d_move(param_1,param_2,1);
  _DAT_c0843844 = _DAT_c0843844 + 1;
  return;
}
