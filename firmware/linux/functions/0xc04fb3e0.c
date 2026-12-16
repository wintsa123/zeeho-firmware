// 功能：将内核 kern_ipc_perm 转换为 64 位用户态 ipc64_perm：复制 key、uid、gid、cuid、cgid、mode、seq 等字段并补零。
// 名称：kernel_to_ipc64_perm
// 地址：0xc04fb3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_to_ipc64_perm(int param_1,undefined4 *param_2)

{
  int iVar1;

  *param_2 = *(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  param_2[1] = iVar1;
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  param_2[2] = iVar1;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  param_2[3] = iVar1;
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  param_2[4] = iVar1;
  *(undefined2 *)(param_2 + 5) = *(undefined2 *)(param_1 + 0x1c);
  *(short *)(param_2 + 6) = (short)*(undefined4 *)(param_1 + 0x20);
  return;
}
