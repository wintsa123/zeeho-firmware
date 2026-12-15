// 功能：frontswap 写入页：校验交换区与位图，遍历 ops 调 store 回调，成功后置位位图并更新 frontswap 统计计数
// 名称：__frontswap_store
// 地址：0xc0489bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __frontswap_store(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar7 = uVar1 & 0x1ffffff;
  uVar5 = uVar1 >> 0x19;
  iVar6 = *(int *)(&DAT_c084318c + uVar5 * 4);
  if ((*(int *)(iVar6 + 0x8c) == 0) ||
     (-1 < (int)((*(uint *)(*(int *)(iVar6 + 0x8c) + ((int)uVar7 >> 5) * 4) >> (uVar1 & 0x1f)) <<
                0x1f))) {
LAB_c0489bec:
    iVar4 = DAT_c080097c;
    if (DAT_c080097c != 0) {
      do {
        iVar3 = (**(code **)(iVar4 + 4))(uVar5,uVar7,param_1);
        if (iVar3 == 0) {
          _set_bit(uVar7,*(undefined4 *)(iVar6 + 0x8c));
          piVar2 = (int *)(iVar6 + 0x90);
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            bVar8 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar8);
          *piVar2 = *piVar2 + 1;
          bVar8 = 0xfffffffe < _DAT_c0843220;
          _DAT_c0843220 = _DAT_c0843220 + 1;
          _DAT_c0843224 = _DAT_c0843224 + (uint)bVar8;
          goto LAB_c0489c42;
        }
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
      goto LAB_c0489c58;
    }
  }
  else {
    _clear_bit(uVar7);
    piVar2 = (int *)(iVar6 + 0x90);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = *piVar2 + -1;
    iVar4 = DAT_c080097c;
    if (DAT_c080097c != 0) {
      do {
        (**(code **)(iVar4 + 0xc))(uVar5,uVar7);
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
      goto LAB_c0489bec;
    }
  }
  iVar3 = -1;
LAB_c0489c58:
  bVar8 = 0xfffffffe < _DAT_c0843228;
  _DAT_c0843228 = _DAT_c0843228 + 1;
  _DAT_c084322c = _DAT_c084322c + (uint)bVar8;
LAB_c0489c42:
  if (DAT_c0800978 != '\0') {
    iVar3 = -1;
  }
  return iVar3;
}
