// 功能：shrinker 统计 zsmalloc 池可回收页数：遍历各 size class，按 (全满页数-空闲对象数) 与每 zspage 对象数估算可回收页数并累加
// 名称：zs_shrinker_count
// 地址：0xc048d8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zs_shrinker_count(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;

  iVar5 = _DAT_c0843268 + -1;
  if (iVar5 < 0) {
    return 0;
  }
  iVar7 = 0;
  piVar6 = (int *)(*(int *)(param_1 + -0x14) + _DAT_c0843268 * 4);
  do {
    piVar6 = piVar6 + -1;
    iVar4 = *piVar6;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) == iVar5)) {
      uVar2 = *(uint *)(iVar4 + 0x40);
      uVar3 = *(uint *)(iVar4 + 0x44);
      if (uVar3 < uVar2) {
        iVar1 = __udivsi3(uVar2 - uVar3,*(undefined4 *)(iVar4 + 0x24),uVar2,uVar3,param_4);
        iVar7 = *(int *)(iVar4 + 0x28) * iVar1 + iVar7;
      }
    }
    bVar8 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar8);
  return iVar7;
}
