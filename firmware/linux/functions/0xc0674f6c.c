// 功能：UDP GRO 接收处理：检查 skb 校验和状态，调用上层回调确定协议并遍历现有 GRO 链表比较 UDP 头端口/长度，满足条件时调整 GRO 偏移、累加校验和并调用协议完成回调。
// 名称：udp_gro_receive
// 地址：0xc0674f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp_gro_receive(int *param_1,int param_2,int *param_3,code *param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;

  bVar1 = *(byte *)(param_2 + 0x32);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    uVar3 = 1;
    uVar5 = 0;
  }
  else if (((*(byte *)(param_2 + 0x65) & 3) == 3) || (uVar5 = bVar1 & 0x3c, (bVar1 & 0x3c) != 0)) {
    iVar8 = *(int *)(param_2 + 0x20);
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 2;
    iVar2 = (*param_4)(param_2,(short)*param_3,*(undefined2 *)((int)param_3 + 2));
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x27c) == 0)) {
      uVar5 = 0;
      uVar3 = 1;
    }
    else {
      for (piVar4 = (int *)*param_1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (((int)((uint)*(byte *)((int)piVar4 + 0x32) << 0x1f) < 0) &&
           ((*param_3 != *(int *)(piVar4[0x2a] + iVar8) ||
            ((*(short *)((int)param_3 + 6) == 0) != (*(short *)(piVar4[0x2a] + iVar8 + 6) == 0)))))
        {
          *(byte *)((int)piVar4 + 0x32) = *(byte *)((int)piVar4 + 0x32) & 0xfe;
        }
      }
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 8;
      if ((int)((uint)*(byte *)(param_2 + 0x32) << 0x1d) < 0) {
        uVar7 = *(uint *)(param_2 + 0x34);
        uVar5 = csum_partial(param_3,8,0);
        *(uint *)(param_2 + 0x34) = uVar7 + ~uVar5 + (uint)CARRY4(uVar7,~uVar5);
      }
      pcVar6 = *(code **)(iVar2 + 0x27c);
      uVar5 = ((*(byte *)(param_2 + 0x33) & 0x7f) >> 3) + 1 & 0xf;
      *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0x87 | (byte)(uVar5 << 3);
      if (uVar5 == 0xf) {
        uVar5 = 0;
        uVar3 = 0;
        *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
      }
      else {
        uVar5 = (*pcVar6)(iVar2,param_1,param_2);
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  *(ushort *)(param_2 + 0x24) = uVar3 | *(ushort *)(param_2 + 0x24);
  return uVar5;
}
