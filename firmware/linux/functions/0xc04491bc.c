// 功能：根据传入的墙上时间与单调时间重算 wall_to_mono 偏移，归一化并校验偏移字段，随后把差值写入 timekeeper 的 wall_to_mono 与原始时间相关字段。
// 名称：tk_set_wall_to_mono
// 地址：0xc04491bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tk_set_wall_to_mono(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                        undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_8;
  int iStack_4;

  iStack_8 = param_3;
  iStack_4 = param_4;
  set_normalized_timespec64
            (&uStack_38,&iStack_8,-*(int *)(param_1 + 0x70),
             -*(int *)(param_1 + 0x74) - (uint)(*(int *)(param_1 + 0x70) != 0),
             -*(int *)(param_1 + 0x78),-*(int *)(param_1 + 0x78) >> 0x1f);
  if ((int)((2 - iStack_34) - (uint)(0x25c17d03 < uStack_38)) < 0 ==
      (SBORROW4(2,iStack_34) != SBORROW4(2 - iStack_34,(uint)(0x25c17d03 < uStack_38)))) {
    uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
    if (*(int *)(param_1 + 0x84) ==
        iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
        (uint)CARRY4(uVar1,uStack_30) && *(int *)(param_1 + 0x80) == uVar1 + uStack_30)
    goto LAB_c0449220;
  }
  else if (*(int *)(param_1 + 0x84) == 0x7fffffff && *(int *)(param_1 + 0x80) == -1)
  goto LAB_c0449220;
  if (DAT_c0834731 == '\0') {
    DAT_c0834731 = '\x01';
    warn_slowpath_null("kernel/time/timekeeping.c",0x6d);
  }
LAB_c0449220:
  *(int *)(param_1 + 0x70) = iStack_8;
  *(int *)(param_1 + 0x74) = iStack_4;
  *(int *)(param_1 + 0x78) = param_5;
  *(undefined4 *)(param_1 + 0x7c) = param_6;
  set_normalized_timespec64
            (&uStack_38,iStack_4,-iStack_8,-iStack_4 - (uint)(iStack_8 != 0),-param_5,
             -param_5 >> 0x1f);
  if ((int)((2 - iStack_34) - (uint)(0x25c17d03 < uStack_38)) < 0 ==
      (SBORROW4(2,iStack_34) != SBORROW4(2 - iStack_34,(uint)(0x25c17d03 < uStack_38)))) {
    uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
    iVar2 = uVar1 + uStack_30;
    iVar3 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
            (uint)CARRY4(uVar1,uStack_30);
  }
  else {
    iVar2 = -1;
    iVar3 = 0x7fffffff;
  }
  *(int *)(param_1 + 0x80) = iVar2;
  *(int *)(param_1 + 0x84) = iVar3;
  *(longlong *)(param_1 + 0x90) =
       (longlong)*(int *)(param_1 + 0x98) * 1000000000 + CONCAT44(iVar3,iVar2);
  return;
}
