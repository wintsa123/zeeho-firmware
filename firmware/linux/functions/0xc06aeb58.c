// 功能：实现 RAWv6 socket 的 ioctl：处理 SIOCOUTQ 返回发送队列字节数，处理 FIONREAD/SIOCINQ 返回接收队列首包长度。
// 名称：rawv6_ioctl
// 地址：0xc06aeb58
// 组件：Linux
// 反编译器：Ghidra 12.2

void rawv6_ioctl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (param_2 == 0x5411) {
    __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,
                 *(int *)(param_1 + 200) + -1);
    return;
  }
  if (param_2 == 0x541b) {
    uVar2 = (uint)&uStack_10 & 0xffffe000;
    *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
    piVar3 = *(int **)(param_1 + 0x7c);
    if (piVar3 == (int *)(param_1 + 0x7c) || piVar3 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = piVar3[0x15];
    }
    __local_bh_enable_ip(0xc06aeb76,0x200);
    __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,uVar1);
  }
  return;
}
