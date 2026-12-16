// 功能：释放 inet 套接字：丢弃该套接字加入的组播成员关系，清空 socket->sk 指针，并按协议 close 回调关闭底层套接字。
// 名称：inet_release
// 地址：0xc067a0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_10;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    uStack_10 = param_4;
    ip_mc_drop_socket(iVar2);
    uVar1 = (*(uint *)(iVar2 + 0x50) & 0x1f) >> 4;
    if ((int)(*(uint *)(iVar2 + 0x50) << 0x1b) < 0) {
      if (*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0xc) << 0x1d < 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)(iVar2 + 0x118);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    (*(code *)**(undefined4 **)(iVar2 + 0x20))(iVar2,uVar1);
  }
  return 0;
}
