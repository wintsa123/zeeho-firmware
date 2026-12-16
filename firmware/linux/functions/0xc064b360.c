// 功能：处理 NFQNL_MSG_VERDICT_BATCH 批量裁决：解析 nfgenmsg 的队列号并查找实例，遍历消息中连续的 verdict 结构，按 packet_id 从实例队列摘除对应条目，校验裁决码后调用 nf_reinject 注入，并释放 skb。
// 名称：nfqnl_recv_verdict_batch
// 地址：0xc064b360
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b398) */

undefined1 *
nfqnl_recv_verdict_batch(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puStack_28;
  int *piStack_24;

  piStack_24 = (int *)&puStack_28;
  puStack_28 = &puStack_28;
  uVar8 = *(ushort *)(param_4 + 0x12) & 0xff;
  uVar4 = uVar8 << 8 | (uint)(*(ushort *)(param_4 + 0x12) >> 8);
  puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 0x6c0) + 8) + ((uVar4 ^ uVar8) & 0xf) * 4);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return (undefined1 *)0xffffffed;
    }
    if (*(ushort *)(puVar2 + 9) == uVar4) break;
    puVar2 = (uint *)*puVar2;
  }
  if (*(int *)(param_3 + 0x24) == puVar2[4]) {
    if (puVar2 < 0xfffff001) {
      iVar5 = *(int *)(param_5 + 8);
      if (iVar5 != 0) {
        uVar8 = *(uint *)(iVar5 + 4);
        if ((uint *)(iVar5 + 4) != (uint *)0x0 && (uVar8 >> 0x18 < 6 && uVar8 >> 0x18 != 2)) {
          uVar4 = *(uint *)(iVar5 + 8);
          *(int *)(((uint)&puStack_28 & 0xffffe000) + 4) =
               *(int *)(((uint)&puStack_28 & 0xffffe000) + 4) + 0x200;
          piVar7 = (int *)puVar2[0xd];
          piVar1 = (int *)*piVar7;
          while (((uint *)piVar7 != puVar2 + 0xd &&
                 ((int)(piVar7[3] -
                       (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18)) < 1))) {
            iVar5 = *piVar7;
            piVar6 = (int *)piVar7[1];
            *(int **)(iVar5 + 4) = piVar6;
            *piVar6 = iVar5;
            *piVar7 = 0x100;
            piVar7[1] = 0x200;
            puVar2[0xb] = puVar2[0xb] + -1;
            *piVar7 = (int)&puStack_28;
            piVar7[1] = (int)piStack_24;
            *piStack_24 = (int)piVar7;
            piStack_24 = piVar7;
            piVar7 = piVar1;
            piVar1 = (int *)*piVar1;
          }
          __local_bh_enable_ip(0xc064b452,0x200);
          if (&puStack_28 == (undefined4 **)puStack_28) {
            return (undefined1 *)0xfffffffe;
          }
          puVar3 = puStack_28;
          puVar9 = (undefined4 *)*puStack_28;
          if ((undefined4 **)puStack_28 != &puStack_28) {
            while( true ) {
              if (*(int *)(param_5 + 0xc) != 0) {
                uVar4 = *(uint *)(*(int *)(param_5 + 0xc) + 4);
                *(uint *)(puVar3[2] + 0x88) =
                     uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
              }
              nf_reinject(puVar3,uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                 (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18);
              if ((undefined4 **)puVar9 == &puStack_28) break;
              puVar3 = puVar9;
              puVar9 = (undefined4 *)*puVar9;
            }
          }
          return (undefined1 *)0x0;
        }
      }
      return &DAT_ffffffea;
    }
  }
  else {
    puVar2 = (uint *)0xffffffff;
  }
  return (undefined1 *)puVar2;
}
