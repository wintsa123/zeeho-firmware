// 功能：__calc_delta 权重比例计算：先以 weight*2^32/NICE_0_LOAD 得到比例，再与 delta 相乘并取高 32 位，得到按权重折算的 CFS 虚拟时间增量。
// 名称：__calc_delta
// 地址：0xc043692c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __calc_delta(uint param_1,uint param_2,uint param_3,int *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar4 = param_4[1];
  if (uVar4 == 0) {
    if (*param_4 == 0) {
      uVar4 = 0xffffffff;
      param_4[1] = -1;
    }
    else {
      uVar4 = __udivsi3(0xffffffff);
      param_4[1] = uVar4;
    }
  }
  uVar1 = (ulonglong)param_3 * (ulonglong)uVar4;
  uVar4 = 0x20;
  uVar8 = (uint)(uVar1 >> 0x20);
  while (uVar9 = (uint)(uVar1 >> 0x20), uVar8 != 0) {
    uVar1 = uVar1 >> 1;
    uVar4 = uVar4 - 1;
    uVar8 = uVar9 >> 1;
  }
  lVar2 = (ulonglong)param_1 * (uVar1 & 0xffffffff);
  uVar7 = -uVar4 + 0x20;
  uVar8 = param_1 * uVar9 + (int)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar8 >> (uVar4 & 0xff);
  uVar8 = (uint)lVar2 >> (uVar4 & 0xff) | uVar8 << (uVar7 & 0xff) | uVar8 >> (uVar4 - 0x20 & 0xff);
  if (param_2 != 0) {
    lVar2 = (ulonglong)param_2 * (uVar1 & 0xffffffff);
    uVar5 = (uint)lVar2;
    uVar6 = uVar5 << (uVar7 & 0xff);
    bVar10 = CARRY4(uVar8,uVar6);
    uVar8 = uVar8 + uVar6;
    uVar3 = (param_2 * uVar9 + (int)((ulonglong)lVar2 >> 0x20) << (uVar7 & 0xff) |
             uVar5 << (-uVar4 & 0xff) | uVar5 >> (0x20 - uVar7 & 0xff)) + uVar3 + bVar10;
  }
  return CONCAT44(uVar3,uVar8);
}
