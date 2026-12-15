// 功能：socket 文件写迭代：将 iov_iter 填入 msghdr，按 O_NONBLOCK 设置 MSG_DONTWAIT，SOCK_SEQPACKET 时补 MSG_EOR，调用 sendmsg 并回写迭代状态。
// 名称：sock_write_iter
// 地址：0xc0616d94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_write_iter(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_30;
  int *piStack_2c;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x78);
  mmioset(auStack_58,0,0x2c);
  uStack_50 = *param_2;
  uStack_4c = param_2[1];
  uStack_48 = param_2[2];
  uStack_44 = param_2[3];
  uStack_40 = param_2[4];
  uStack_3c = param_2[5];
  if (param_1[2] == 0 && param_1[3] == 0) {
    if (*(int *)(iVar2 + 0x1c) << 0x14 < 0) {
      uStack_30 = 0x40;
    }
    if (*(short *)(iVar3 + 4) == 5) {
      uStack_30 = uStack_30 | 0x80;
    }
    piStack_2c = param_1;
    uVar1 = sock_sendmsg(iVar3,auStack_58);
    *param_2 = uStack_50;
    param_2[1] = uStack_4c;
    param_2[2] = uStack_48;
    param_2[3] = uStack_44;
    param_2[4] = uStack_40;
    param_2[5] = uStack_3c;
  }
  else {
    uVar1 = 0xffffffe3;
  }
  return uVar1;
}
