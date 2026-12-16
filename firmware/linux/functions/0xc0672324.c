// 功能：为 IPv4 UDP skb 计算软件校验和：无分片链表时累加伪首部与已有部分和；存在 frag_list 时逐片累加并调用 skb_checksum 补算，再置 UDP 头校验和字段并把零结果修正为 0xffff。
// 名称：udp4_hwcsum
// 地址：0xc0672324
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_hwcsum(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  piVar8 = *(int **)(*(int *)(param_1 + 0xa0) + 8);
  iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  iVar3 = iVar10 - *(int *)(param_1 + 0xa8);
  iVar9 = *(int *)(param_1 + 0x54) - iVar3;
  if (piVar8 == (int *)0x0) {
    *(ushort *)(param_1 + 0x6c) = *(ushort *)(param_1 + 0x96);
    uVar7 = param_3 + param_2;
    uVar6 = iVar9 + 0x11U >> 8 | (iVar9 + 0x11U) * 0x1000000;
    uVar6 = uVar7 + uVar6 + CARRY4(param_3,param_2) +
            (uint)(CARRY4(uVar7,uVar6) || CARRY4(uVar7 + uVar6,(uint)CARRY4(param_3,param_2)));
    *(undefined2 *)(param_1 + 0x6e) = 6;
    *(short *)(iVar10 + 6) = (short)(uVar6 + (uVar6 >> 0x10 | uVar6 * 0x10000) >> 0x10);
    return;
  }
  uVar6 = 0;
  iVar4 = iVar9;
  do {
    puVar2 = (uint *)(piVar8 + 0x1b);
    piVar1 = piVar8 + 0x15;
    piVar8 = (int *)*piVar8;
    iVar4 = iVar4 - *piVar1;
    uVar6 = *puVar2 + uVar6 + (uint)CARRY4(*puVar2,uVar6);
  } while (piVar8 != (int *)0x0);
  uVar6 = skb_checksum(param_1,iVar3,iVar4,uVar6,param_4);
  uVar7 = uVar6 + param_3;
  bVar11 = CARRY4(uVar7,param_2) || CARRY4(uVar7 + param_2,(uint)CARRY4(uVar6,param_3));
  uVar7 = uVar7 + param_2 + CARRY4(uVar6,param_3);
  uVar6 = iVar9 + 0x11U >> 8 | (iVar9 + 0x11U) * 0x1000000;
  uVar6 = uVar7 + uVar6 + bVar11 + (uint)(CARRY4(uVar7,uVar6) || CARRY4(uVar7 + uVar6,(uint)bVar11))
  ;
  uVar6 = ~(uVar6 + (uVar6 >> 0x10 | uVar6 * 0x10000));
  uVar5 = (undefined2)(uVar6 >> 0x10);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  if (uVar6 >> 0x10 == 0) {
    uVar5 = 0xffff;
  }
  *(undefined2 *)(iVar10 + 6) = uVar5;
  return;
}
