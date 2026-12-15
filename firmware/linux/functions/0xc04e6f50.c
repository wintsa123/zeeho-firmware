// 功能：销毁 FUSE 超级块连接：若启用 destroy 标志则发送 FUSE_DESTROY（opcode 0x26），随后 abort 连接、等待中止完成并在写锁下清除连接用户指针。
// 名称：fuse_sb_destroy
// 地址：0xc04e6f50
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_sb_destroy(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 600);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x22c);
  if ((iVar2 != 0) && ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1e) < 0)) {
    *(undefined4 *)(iVar1 + 0x22c) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0x26;
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xfffffffb | 2;
    fuse_request_send(iVar1,iVar2);
    fuse_put_request(iVar1,iVar2);
  }
  fuse_abort_conn(iVar1);
  fuse_wait_aborted(iVar1);
  down_write(iVar1 + 0x240);
  *(undefined4 *)(iVar1 + 0x23c) = 0;
  up_write(iVar1 + 0x240);
  return;
}
