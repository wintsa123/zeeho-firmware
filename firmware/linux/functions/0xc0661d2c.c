// 功能：处理 TCP 紧急指针（URG）数据：检查紧急模式，提取紧急字节并通知接收进程 SIGURG，必要时丢弃或更新队列。
// 名称：tcp_urg
// 地址：0xc0661d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_urg(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  byte abStack_19 [5];

  uVar5 = (uint)*(byte *)(param_3 + 0xd);
  if ((int)(uVar5 << 0x1a) < 0) {
    uVar3 = (*(ushort *)(param_3 + 0x12) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 0x12) >> 8);
    if (uVar3 != 0) {
      uVar3 = uVar3 - 1;
    }
    uVar8 = *(uint *)(param_3 + 4);
    iVar9 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18) + uVar3;
    if ((iVar9 - *(int *)(param_1 + 0x37c) < 0) || (iVar9 - *(int *)(param_1 + 0x378) < 0))
    goto LAB_c0661d3c;
    sVar4 = *(short *)(param_1 + 0x448);
    if ((sVar4 == 0) || (*(int *)(param_1 + 0x550) - iVar9 < 0)) {
      sk_send_sigurg(param_1);
      iVar6 = *(int *)(param_1 + 0x550);
      if ((((iVar6 == *(int *)(param_1 + 0x37c)) && (*(short *)(param_1 + 0x448) != 0)) &&
          (uVar5 = (*(uint *)(param_1 + 0x50) & 7) >> 2,
          -1 < (int)(*(uint *)(param_1 + 0x50) << 0x1d))) && (iVar6 != *(int *)(param_1 + 0x378))) {
        puVar2 = *(uint **)(param_1 + 0x7c);
        *(int *)(param_1 + 0x37c) = iVar6 + 1;
        if (((puVar2 != (uint *)(param_1 + 0x7c)) && (puVar2 != (uint *)0x0)) &&
           (-1 < (int)((iVar6 + 1) - puVar2[7]))) {
          *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
          uVar3 = *puVar2;
          puVar7 = (uint *)puVar2[1];
          *puVar2 = uVar5;
          puVar2[1] = uVar5;
          *(uint **)(uVar3 + 4) = puVar7;
          *puVar7 = uVar3;
          __kfree_skb();
        }
      }
      *(int *)(param_1 + 0x550) = iVar9;
      *(undefined2 *)(param_1 + 0x448) = 0x200;
      *(undefined4 *)(param_1 + 0x364) = 0;
      uVar5 = (uint)*(byte *)(param_3 + 0xd);
      goto LAB_c0661db6;
    }
  }
  else {
LAB_c0661d3c:
    sVar4 = *(short *)(param_1 + 0x448);
  }
  if (sVar4 != 0x200) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x550);
LAB_c0661db6:
  uVar3 = *(uint *)(param_3 + 4);
  uVar5 = ((uint)(*(byte *)(param_3 + 0xc) >> 4) * 4 + ((int)(uVar5 << 0x1e) >> 0x1f) + iVar9) -
          (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          );
  if (uVar5 < *(uint *)(param_2 + 0x54)) {
    iVar9 = skb_copy_bits(param_2,uVar5,abStack_19,1);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0661e4e);
      (*pcVar1)();
    }
    *(ushort *)(param_1 + 0x448) = abStack_19[0] | 0x100;
    if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
      (**(code **)(param_1 + 0x1a8))(param_1);
    }
  }
  return;
}
