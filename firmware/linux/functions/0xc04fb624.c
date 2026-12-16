// 功能：更新 IPC 对象权限：把用户传入 ipc64_perm 的 uid/gid/mode 写回 kern_ipc_perm。
// 名称：ipc_update_perm
// 地址：0xc04fb624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipc_update_perm(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == -1 || *(int *)(param_1 + 4) == -1) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 4);
    *(int *)(param_2 + 0x10) = iVar2;
    *(ushort *)(param_2 + 0x1c) =
         *(ushort *)(param_2 + 0x1c) & 0xfe00 | *(ushort *)(param_1 + 0x14) & 0x1ff;
  }
  return uVar1;
}
