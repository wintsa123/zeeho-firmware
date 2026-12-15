// 功能：frontswap 读取页：按页的交换项查位图后调用 ops->load 读回页，成功后清位并更新 swap 统计
// 名称：__frontswap_load
// 地址：0xc0489cb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __frontswap_load(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  byte in_Q;

  uVar5 = param_1[7];
  iVar6 = *(int *)(&DAT_c084318c + (uVar5 >> 0x19) * 4);
  if (((*(int *)(iVar6 + 0x8c) == 0) ||
      (-1 < (int)((*(uint *)(*(int *)(iVar6 + 0x8c) + ((uVar5 & 0x1ffffff) >> 5) * 4) >>
                  (uVar5 & 0x1f)) << 0x1f))) || (iVar2 = DAT_c080097c, DAT_c080097c == 0)) {
    return -1;
  }
  do {
    iVar1 = (**(code **)(iVar2 + 8))(uVar5 >> 0x19,uVar5 & 0x1ffffff,param_1);
    if (iVar1 == 0) {
      bVar7 = 0xfffffffe < _DAT_c0843230;
      bVar8 = SCARRY4(_DAT_c0843230,1);
      _DAT_c0843230 = _DAT_c0843230 + 1;
      _DAT_c0843234 = _DAT_c0843234 + (uint)bVar7;
      if (DAT_c0800979 == '\0') {
        return 0;
      }
      uVar3 = param_1[5];
      iVar2 = uVar3 << 0x1f;
      if (iVar2 < 0) {
        param_1 = (uint *)(uVar3 - 1);
      }
      disableIRQinterrupts();
      *param_1 = *param_1 | 0x10;
      _clear_bit(uVar5 & 0x1ffffff,*(undefined4 *)(iVar6 + 0x8c),
                 (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar3 & 2) != 0) << 2 |
                              bVar8 << 1 | in_Q) << 0x1b);
      piVar4 = (int *)(iVar6 + 0x90);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = *piVar4 + -1;
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x14);
  } while (iVar2 != 0);
  return iVar1;
}
