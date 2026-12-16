// 功能：fanout 组成员重选(rollover)：若当前成员有空间且哈希桶统计正常则保留，哈希冲突过多时用 prandom_u32 更换哈希槽；否则从给定起点循环探测其他成员，跳过原成员，选中有空间的(packet_rcv_has_room==2)成员并更新 rollover 计数/指针，返回新成员索引。
// 名称：fanout_demux_rollover
// 地址：0xc06c451c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fanout_demux_rollover(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;

  iVar10 = *(int *)(param_1 + param_3 * 4 + 0x14);
  if (param_4 == 0) {
    iStack_2c = 0;
    iVar9 = 0;
  }
  else {
    iStack_2c = packet_rcv_has_room(iVar10);
    if (iStack_2c == 2) {
      return param_3;
    }
    iVar9 = iVar10;
    if (iStack_2c == 1) {
      iVar7 = *(int *)(iVar10 + 0x30c);
      piVar4 = (int *)(iVar7 + 0x40);
      if ((*(byte *)(param_2 + 0x65) & 0x18) == 0) {
        __skb_get_hash(param_2);
      }
      iVar6 = *(int *)(param_2 + 0x78);
      uVar8 = 0;
      piVar5 = piVar4;
      do {
        iVar2 = *piVar5;
        piVar5 = piVar5 + 1;
        if (iVar6 == iVar2) {
          uVar8 = uVar8 + 1;
        }
      } while ((int *)(iVar7 + 0x80) != piVar5);
      uVar3 = prandom_u32();
      if (iVar6 != piVar4[uVar3 & 0xf]) {
        piVar4[uVar3 & 0xf] = iVar6;
      }
      if (uVar8 < 9) {
        return param_3;
      }
    }
  }
  iVar7 = param_5 + -1;
  if (**(int **)(iVar10 + 0x30c) <= param_5 + -1) {
    iVar7 = **(int **)(iVar10 + 0x30c);
  }
  iVar6 = iVar7;
  do {
    iVar2 = *(int *)(param_1 + iVar6 * 4 + 0x14);
    if (((iVar2 != iVar9) && (*(int *)(iVar2 + 0x300) == 0)) &&
       (iVar2 = packet_rcv_has_room(iVar2,param_2), iVar2 == 2)) {
      if (iVar6 != iVar7) {
        **(int **)(iVar10 + 0x30c) = iVar6;
      }
      piVar4 = (int *)(*(int *)(iVar10 + 0x30c) + 4);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      if (iStack_2c != 1) {
        return iVar6;
      }
      piVar4 = (int *)(*(int *)(iVar10 + 0x30c) + 8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    if (param_5 == iVar6) {
      iVar6 = 0;
    }
  } while (iVar6 != iVar7);
  piVar4 = (int *)(*(int *)(iVar10 + 0x30c) + 0xc);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  return param_3;
}
