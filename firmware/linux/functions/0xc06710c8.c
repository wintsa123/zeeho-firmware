// 功能：原始套接字 ioctl：支持 SIOCGSTAMP 取接收时间戳与 SIOCINQ/FIONREAD 返回首个排队 skb 长度，拷贝结果到用户空间。
// 名称：raw_ioctl
// 地址：0xc06710c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_ioctl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    __local_bh_enable_ip(0xc06710e6,0x200);
    __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,uVar1);
  }
  return;
}
