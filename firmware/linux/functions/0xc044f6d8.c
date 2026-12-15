// 功能：读取 cpu_iowait_time_us。
// 名称：get_cpu_iowait_time_us
// 地址：0xc044f6d8
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong get_cpu_iowait_time_us(undefined4 param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_28;
  int iStack_24;

  if (DAT_c08008b8 == 0) {
    return 0xffffffffffffffff;
  }
  ktime_get(&uStack_28);
  if (param_2 == 0) {
    if (DAT_c0816d14 != 0) {
      iVar3 = nr_iowait_cpu(param_1);
      if (iVar3 != 0) {
        uVar6 = (uStack_28 + DAT_c0816d38) - DAT_c0816d18;
        uVar7 = ((DAT_c0816d3c + iStack_24 + (uint)CARRY4(uStack_28,DAT_c0816d38)) - DAT_c0816d1c) -
                (uint)(uStack_28 + DAT_c0816d38 < DAT_c0816d18);
        goto LAB_c044f712;
      }
    }
    uVar6 = DAT_c0816d38;
    uVar7 = DAT_c0816d3c;
  }
  else {
    update_ts_time_stats_constprop_0(param_1);
    uVar6 = DAT_c0816d38;
    uVar7 = DAT_c0816d3c;
  }
LAB_c044f712:
  uVar4 = (int)uVar7 >> 0x1f;
  uVar5 = (uVar4 ^ uVar6) - uVar4;
  uVar6 = ((uVar4 ^ uVar7) - uVar4) - (uint)((uVar4 ^ uVar6) < uVar4);
  lVar1 = (ulonglong)uVar5 * 0x8d4fdf3b;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar8 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar5 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar4 || CARRY4(uVar4 + 0x83126e97,(uint)bVar8),
                   uVar4 + bVar8 + 0x83126e97);
  uVar4 = (uint)(uVar2 >> 0x20);
  uVar5 = (uint)((ulonglong)uVar6 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4) >>
          9;
  if ((int)uVar7 < 0) {
    uVar2 = CONCAT44(-(int)(uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  return uVar2;
}
