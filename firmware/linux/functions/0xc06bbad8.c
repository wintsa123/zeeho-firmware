// 功能：把IPv6本地错误上报给套接字：调用ipv6_local_error传xfrm错误信息。
// 名称：xfrm6_local_error
// 地址：0xc06bbad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_local_error(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_58 [32];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_14;

  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    uVar1 = *(ushort *)(param_1 + 0x90);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x98);
  }
  iVar2 = *(int *)(param_1 + 0xa4) + (uint)uVar1;
  uStack_14 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xc);
  uStack_38 = *(undefined4 *)(iVar2 + 0x18);
  uStack_34 = *(undefined4 *)(iVar2 + 0x1c);
  uStack_30 = *(undefined4 *)(iVar2 + 0x20);
  uStack_2c = *(undefined4 *)(iVar2 + 0x24);
  ipv6_local_error(*(int *)(param_1 + 0x10),0x5a,auStack_58,param_2);
  return;
}
