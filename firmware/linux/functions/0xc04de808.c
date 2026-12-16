// 功能：初始化 FUSE 请求上下文：从当前进程凭据读取 fsuid/fsgid，-1 归一为 0xfffe 后写入请求头 uid/gid 字段，并记录当前 pid。
// 名称：fuse_req_init_context
// 地址：0xc04de808
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_req_init_context(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack00000000;

  uVar3 = (uint)&uStack00000000 & 0xffffe01f;
  iVar2 = *(int *)(*(int *)(*(int *)(uVar3 + 0xc) + 0x308) + 0x1c);
  iVar1 = *(int *)(uVar3 + 0xc);
  if (iVar2 == -1) {
    iVar2 = 0xfffe;
  }
  *(int *)(param_1 + 0x40) = iVar2;
  iVar2 = *(int *)(uVar3 + 0xc);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x308) + 0x20);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  *(int *)(param_1 + 0x44) = iVar1;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar2 + 0x1e8);
  return;
}
