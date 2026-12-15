// 功能：把 RTC 时间结构转换为 ktime_t：调用 rtc_tm_to_time64 得到秒数后换算为纳秒精度的 ktime。
// 名称：rtc_tm_to_ktime
// 地址：0xc05e96c0
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong *
rtc_tm_to_ktime(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  lVar3 = rtc_tm_to_time64(&uStack_c);
  iVar1 = (int)((ulonglong)lVar3 >> 0x20);
  bVar2 = 0x25c17d03 < (uint)lVar3;
  if ((int)((2 - iVar1) - (uint)bVar2) < 0 == (SBORROW4(2,iVar1) != SBORROW4(2 - iVar1,(uint)bVar2))
     ) {
    lVar3 = lVar3 * 1000000000;
  }
  else {
    lVar3 = 0x7fffffffffffffff;
  }
  *param_1 = lVar3;
  return param_1;
}
