// 功能：拼接设备解锁：按偏移与长度定位跨及的子设备，逐个调整区间调用 mtd_unlock 并汇总结果。
// 名称：concat_unlock
// 地址：0xc05a8f64
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_unlock(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar8 = *(int *)(param_1 + 0x238);
  if (iVar8 < 1) {
LAB_c05a8ffa:
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    iVar7 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + iVar7 * 4);
      uVar3 = *(uint *)(iVar1 + 8);
      uVar4 = *(uint *)(iVar1 + 0xc);
      bVar9 = uVar4 <= param_4;
      if (param_4 == uVar4) {
        bVar9 = uVar3 <= param_3;
      }
      if (bVar9) {
        bVar9 = param_3 < uVar3;
        param_3 = param_3 - uVar3;
        param_4 = (param_4 - uVar4) - (uint)bVar9;
      }
      else {
        uVar5 = param_3 + param_5;
        uVar6 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
        bVar9 = uVar6 <= uVar4;
        if (uVar4 == uVar6) {
          bVar9 = uVar5 <= uVar3;
        }
        if (bVar9) {
          iVar8 = mtd_unlock(iVar1,param_5,param_3,param_4);
          return iVar8;
        }
        iVar8 = (uVar4 - param_4) - (uint)(uVar3 < param_3);
        iVar8 = mtd_unlock(iVar1,iVar8,param_3,param_4,uVar3 - param_3,iVar8);
        param_3 = 0;
        param_4 = 0;
        if (iVar8 != 0) {
          return iVar8;
        }
        param_5 = uVar5 - uVar3;
        iVar2 = -0x16;
        param_6 = (uVar6 - uVar4) - (uint)(uVar5 < uVar3);
        if (uVar6 == uVar4 && uVar5 == uVar3) goto LAB_c05a8ffa;
        iVar8 = *(int *)(param_1 + 0x238);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  return iVar2;
}
