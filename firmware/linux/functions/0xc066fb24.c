// 功能：把 Fast Open SYN 携带的数据加入子套接字接收队列：克隆 skb 并剥离/校验 TCP 头，设置数据偏移与长度，更新 copied_seq 和接收内存计数，挂入 sk_receive_queue，带 FIN 时调用 tcp_fin。
// 名称：tcp_fastopen_add_skb.part.0
// 地址：0xc066fb24
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fastopen_add_skb_part_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;

  piVar3 = (int *)skb_clone(param_2,0x2080020);
  if (piVar3 != (int *)0x0) {
    uVar4 = piVar3[0x12];
    if (uVar4 != 0) {
      if (-1 < (int)(uVar4 << 0x1f)) {
        dst_release(uVar4 & 0xfffffffe);
      }
      piVar3[0x12] = 0;
    }
    *(undefined4 *)(param_1 + 0x370) = 0;
    uVar4 = (uint)*(ushort *)(piVar3[0x28] + 4);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *(uint *)(param_1 + 0x370) = uVar4;
    uVar8 = piVar3[0x15];
    uVar5 = (uint)(*(byte *)(piVar3[0x29] + (uint)*(ushort *)((int)piVar3 + 0x96) + 0xc) >> 4);
    if (uVar5 * 4 < uVar8) {
      *(uint *)(param_1 + 0x374) = uVar4 + *(int *)(param_1 + 0x374);
      uVar8 = piVar3[0x15];
      uVar5 = (uint)(*(byte *)(piVar3[0x29] + (uint)*(ushort *)((int)piVar3 + 0x96) + 0xc) >> 4);
    }
    uVar8 = uVar8 + uVar5 * -4;
    piVar3[0x15] = uVar8;
    if (uVar8 < (uint)piVar3[0x16]) {
LAB_c066fc5e:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc066fc5e);
      (*pcVar1)();
    }
    piVar3[0x2a] = uVar5 * 4 + piVar3[0x2a];
    sk_forced_mem_schedule(param_1,piVar3[0x2b]);
    if ((code *)piVar3[0x13] == (code *)0x0) {
      if (piVar3[4] != 0) goto LAB_c066fc5e;
    }
    else {
      (*(code *)piVar3[0x13])(piVar3);
    }
    piVar9 = (int *)(param_1 + 0x88);
    piVar3[4] = param_1;
    HintPreloadData(piVar9);
    piVar3[0x13] = -0x3f9e7cf3;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + piVar3[0x2b];
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - piVar3[0x2b];
    }
    piVar3[6] = piVar3[6] + 1;
    iVar6 = piVar3[7];
    *(byte *)(piVar3 + 9) = *(byte *)(piVar3 + 9) & 0xfd;
    piVar9 = *(int **)(param_1 + 0x80);
    *(int *)(param_1 + 0x378) = iVar6;
    *piVar3 = param_1 + 0x7c;
    piVar3[1] = (int)piVar9;
    *piVar9 = (int)piVar3;
    *(int **)(param_1 + 0x80) = piVar3;
    iVar7 = *(int *)(param_1 + 0x84) + 1;
    *(int *)(param_1 + 0x84) = iVar7;
    *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) | 0x10;
    *(int *)(param_1 + 0x368) = piVar3[0x15];
    *(undefined4 *)(param_1 + 0x36c) = 0;
    if ((int)((uint)*(byte *)(piVar3 + 9) << 0x1f) < 0) {
      tcp_fin(param_1,iVar6,iVar7,param_4);
      return;
    }
  }
  return;
}
