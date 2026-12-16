// 功能：拼接设备加锁：按偏移与长度定位跨及的子设备，逐个调整区间调用 mtd_lock 并汇总结果。
// 名称：concat_lock
// 地址：0xc05a9004
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_lock(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  iVar2 = *(int *)(param_1 + 0x238);
  if (0 < iVar2) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + iVar7 * 4);
        uVar3 = *(uint *)(iVar1 + 8);
        uVar4 = *(uint *)(iVar1 + 0xc);
        bVar8 = uVar4 <= param_4;
        if (param_4 == uVar4) {
          bVar8 = uVar3 <= param_3;
        }
        if (bVar8) break;
        uVar5 = param_3 + param_5;
        uVar6 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
        bVar8 = uVar6 <= uVar4;
        if (uVar4 == uVar6) {
          bVar8 = uVar5 <= uVar3;
        }
        if (bVar8) {
          iVar2 = mtd_lock(iVar1,param_5,param_3,param_4);
          return iVar2;
        }
        iVar2 = (uVar4 - param_4) - (uint)(uVar3 < param_3);
        iVar2 = mtd_lock(iVar1,iVar2,param_3,param_4,uVar3 - param_3,iVar2);
        param_3 = 0;
        param_4 = 0;
        if (iVar2 != 0) {
          return iVar2;
        }
        param_5 = uVar5 - uVar3;
        param_6 = (uVar6 - uVar4) - (uint)(uVar5 < uVar3);
        if (uVar6 == uVar4 && uVar5 == uVar3) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x238);
        iVar7 = iVar7 + 1;
        if (iVar2 <= iVar7) {
          return -0x16;
        }
      }
      bVar8 = param_3 < uVar3;
      param_3 = param_3 - uVar3;
      iVar7 = iVar7 + 1;
      param_4 = (param_4 - uVar4) - (uint)bVar8;
    } while (iVar7 < iVar2);
  }
  return -0x16;
}
