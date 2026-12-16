// 功能：进入 TIME_WAIT：分配 timewait_sock，更新 tcp_metrics 并初始化 tw 超时参数，调用 __inet_twsk_hashdance 加入 ehash、调度回收定时器后释放源套接字。
// 名称：tcp_time_wait
// 地址：0xc066e1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066e1fa) */
/* WARNING: Removing unreachable block (ram,0xc066e396) */
/* WARNING: Removing unreachable block (ram,0xc066e364) */
/* WARNING: Removing unreachable block (ram,0xc066e2f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_time_wait(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte in_Q;
  undefined4 uStack_28;

  uStack_28 = param_4;
  iVar1 = inet_twsk_alloc(param_1,&DAT_c0830178,param_2);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    _DAT_00000140 = _DAT_00000140 + 1;
    tcp_update_metrics(param_1,(uint)(in_Q | 0xc) << 0x1b);
    tcp_done(param_1);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2c0);
  *(byte *)(iVar1 + 0x78) =
       *(byte *)(iVar1 + 0x78) & 0xfd | (byte)(((*(byte *)(param_1 + 0x1e4) & 0x3f) >> 5) << 1);
  *(byte *)(iVar1 + 0x75) = *(byte *)(param_1 + 0x465) >> 4;
  iVar6 = uVar2 * 4 - (uVar2 >> 1);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(param_1 + 0x378);
  *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(param_1 + 900);
  uVar2 = (*(int *)(param_1 + 0x380) + *(int *)(param_1 + 0x4b8)) - *(int *)(param_1 + 0x378);
  *(uint *)(iVar1 + 0x98) = uVar2 & ~((int)uVar2 >> 0x1f);
  *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_1 + 0x458);
  *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(param_1 + 0x454);
  uVar4 = *(undefined4 *)(param_1 + 0x3ac);
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = uVar4;
  if (*(short *)(iVar1 + 0x10) == 10) {
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    iVar7 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar7 = *(int *)(param_1 + 0x1c8);
    }
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = uVar4;
    *(undefined4 *)(iVar1 + 0x2c) = uVar3;
    *(undefined4 *)(iVar1 + 0x30) = uVar5;
    uVar4 = *(undefined4 *)(param_1 + 0x38);
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    uVar5 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x38) = uVar4;
    *(undefined4 *)(iVar1 + 0x3c) = uVar3;
    *(undefined4 *)(iVar1 + 0x40) = uVar5;
    *(undefined1 *)(iVar1 + 0x7b) = *(undefined1 *)(iVar7 + 0x41);
    uVar2 = *(uint *)(iVar7 + 0x28);
    *(uint *)(iVar1 + 0x78) =
         *(uint *)(iVar1 + 0x78) & 0xffc00003 |
         (((uVar2 & 0xffff0f00) >> 8 & 0xf) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18)
         << 2;
    if (param_3 < iVar6) {
      param_3 = iVar6;
    }
    *(byte *)(iVar1 + 0x13) = *(byte *)(iVar1 + 0x13) & 0xdf | *(byte *)(param_1 + 0x13) & 0x20;
  }
  else if (param_3 < iVar6) {
    param_3 = iVar6;
  }
  if (param_2 == 6) {
    param_3 = 6000;
  }
  *(undefined4 *)(iVar1 + 0x70) = 6000;
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  __inet_twsk_schedule(iVar1,param_3,0);
  __inet_twsk_hashdance(iVar1,param_1,&DAT_c084d184);
  inet_twsk_put(iVar1);
  __local_bh_enable_ip(0xc066e2aa,0x200);
  tcp_update_metrics(param_1);
  tcp_done(param_1);
  return;
}
