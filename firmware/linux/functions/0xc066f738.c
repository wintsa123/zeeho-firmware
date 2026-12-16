// 功能：初始化新连接的度量：从 tcp_metrics 读取 rtt/rttvar、cwnd、ssthresh、reordering 等，缺省时采用初始 RTT 与窗口值，并初始化拥塞窗口。
// 名称：tcp_init_metrics
// 地址：0xc066f738
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_init_metrics(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + 0xc4);
  if (iVar7 == 0) {
LAB_c066f742:
    uVar4 = *(uint *)(param_1 + 0x40c);
  }
  else {
    *(undefined2 *)(iVar7 + 0x32) = 1;
    iVar1 = tcp_get_metrics(param_1,iVar7,1,param_4,param_4);
    if (iVar1 == 0) goto LAB_c066f742;
    if (*(int *)(iVar1 + 0x38) << 0x1c < 0) {
      *(undefined4 *)(param_1 + 0x478) = *(undefined4 *)(iVar1 + 0x48);
    }
    uVar4 = *(uint *)(iVar1 + 0x44);
    if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x46c) = 0x7fffffff;
    }
    else {
      if (*(uint *)(param_1 + 0x478) <= uVar4) {
        uVar4 = *(uint *)(param_1 + 0x478);
      }
      *(uint *)(param_1 + 0x46c) = uVar4;
    }
    iVar8 = *(int *)(iVar1 + 0x4c);
    if ((iVar8 != 0) && (*(int *)(param_1 + 0x44c) != iVar8)) {
      tcp_disable_fack(param_1);
      *(int *)(param_1 + 0x44c) = iVar8;
      *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xfe;
    }
    uVar4 = *(uint *)(param_1 + 0x40c);
    if (uVar4 < *(uint *)(iVar1 + 0x3c)) {
      uVar4 = *(uint *)(iVar1 + 0x3c) / 80000;
      if ((*(int *)(param_1 + 0xc4) == 0) ||
         (piVar6 = (int *)(*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc),
         -1 < *piVar6 << 0x12)) {
        uVar2 = 0x14;
      }
      else {
        uVar2 = __msecs_to_jiffies(piVar6[0xc]);
      }
      uVar5 = *(uint *)(param_1 + 0x54c);
      if (uVar4 * 2 < uVar2) {
        iVar1 = uVar4 + uVar2;
      }
      else {
        iVar1 = uVar4 * 3;
      }
      *(int *)(param_1 + 0x2c0) = iVar1;
      goto joined_r0xc066f7e8;
    }
  }
  if (uVar4 == 0) {
    uVar3 = jiffies_to_usecs(300);
    *(undefined4 *)(param_1 + 0x2c0) = 300;
    *(undefined4 *)(param_1 + 0x418) = uVar3;
    *(undefined4 *)(param_1 + 0x414) = uVar3;
    *(undefined4 *)(param_1 + 0x410) = uVar3;
  }
  uVar5 = *(uint *)(param_1 + 0x54c);
joined_r0xc066f7e8:
  if (uVar5 < 2) {
    uVar3 = tcp_init_cwnd(param_1,iVar7);
    *(undefined4 *)(param_1 + 0x470) = uVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x470) = 1;
  }
  *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
  return;
}
