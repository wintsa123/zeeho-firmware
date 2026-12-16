// 功能：读取 next_timer_interrupt。
// 名称：get_next_timer_interrupt
// 地址：0xc04447f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong get_next_timer_interrupt(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uStack_30;

  lVar2 = CONCAT44(param_4,param_3);
  DAT_c08154c8 = __next_timer_interrupt(&DAT_c08154c0);
  iVar3 = DAT_c08154c4;
  if (DAT_c08154c4 - param_1 < 0) {
    if (param_1 - DAT_c08154c8 < 0) {
      DAT_c08154c4 = param_1;
      goto LAB_c04448b2;
    }
    if (DAT_c08154c4 - DAT_c08154c8 < 0) {
      DAT_c08154c4 = DAT_c08154c8;
    }
  }
  else if (param_1 - DAT_c08154c8 < 0) {
LAB_c04448b2:
    if (iVar3 + 0x3fffffff == DAT_c08154c8) {
      lVar2 = 0x7fffffffffffffff;
      uStack_30 = CONCAT44(0x7fffffff - param_4,-1 - param_3);
    }
    else {
      uStack_30 = (ulonglong)(uint)(DAT_c08154c8 - param_1) * 10000000;
      lVar2 = uStack_30 + lVar2;
    }
    bVar7 = uStack_30._4_4_ == 0;
    if (uStack_30._4_4_ == 0) {
      bVar7 = (uint)uStack_30 < 0x989681;
    }
    if (!bVar7) {
      _DAT_c08154d2 = 0x101;
    }
    goto LAB_c0444834;
  }
  _DAT_c08154d2 = _DAT_c08154d2 & 0xff00;
LAB_c0444834:
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar8 = hrtimer_get_next_event();
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
  bVar7 = uVar5 <= uVar4;
  if (uVar4 == uVar5) {
    bVar7 = (uint)lVar2 <= (uint)lVar8;
  }
  if (!bVar7) {
    bVar7 = uVar4 <= param_4;
    if (param_4 == uVar4) {
      bVar7 = (uint)lVar8 <= param_3;
    }
    if (bVar7) {
      return CONCAT44(param_4,param_3);
    }
    uVar1 = lVar8 + 9999999;
    uVar4 = (uint)(uVar1 >> 0x20);
    uVar1 = (uVar1 & 0xffffffff) * 0xd6bf94d5 + ((uVar1 & 0xffffffff) * 0xe57a42bd >> 0x20);
    uVar5 = (uint)(uVar1 >> 0x20);
    uVar6 = (uint)((ulonglong)uVar4 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
    lVar2 = ((ulonglong)uVar4 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar5),uVar6 + uVar5)
            >> 0x17) * 10000000;
  }
  return lVar2;
}
