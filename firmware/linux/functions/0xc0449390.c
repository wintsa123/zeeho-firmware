// 功能：刷新 timekeeper 派生数据：处理 NTP 清除标志、下一个闰秒、raw/monotonic 累加值，调用 update_vsyscall、通知链和 update_fast_timekeeper 并同步影子副本。
// 名称：timekeeping_update
// 地址：0xc0449390
// 组件：Linux
// 反编译器：Ghidra 12.2

void timekeeping_update(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uStack_28;
  int iStack_24;

  if ((int)(param_2 << 0x1f) < 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    ntp_clear();
  }
  ntp_get_next_leap(&uStack_28);
  *(uint *)(param_1 + 0xa8) = uStack_28;
  *(int *)(param_1 + 0xac) = iStack_24;
  if (iStack_24 != 0x7fffffff || uStack_28 != 0xffffffff) {
    *(uint *)(param_1 + 0xa8) = uStack_28 - *(uint *)(param_1 + 0x80);
    *(uint *)(param_1 + 0xac) =
         (iStack_24 - *(int *)(param_1 + 0x84)) - (uint)(uStack_28 < *(uint *)(param_1 + 0x80));
  }
  uVar6 = *(uint *)(param_1 + 0x78);
  uVar3 = *(uint *)(param_1 + 0x60) + *(uint *)(param_1 + 0x70);
  uVar1 = (uint)((ulonglong)uVar3 * 1000000000);
  uVar4 = *(uint *)(param_1 + 0xb0);
  iVar5 = *(int *)(param_1 + 0xb4);
  *(uint *)(param_1 + 0x28) = uVar1 + uVar6;
  *(uint *)(param_1 + 0x2c) =
       (*(int *)(param_1 + 100) +
       *(int *)(param_1 + 0x74) + (uint)CARRY4(*(uint *)(param_1 + 0x60),*(uint *)(param_1 + 0x70)))
       * 1000000000 + (int)((ulonglong)uVar3 * 1000000000 >> 0x20) + (uint)CARRY4(uVar1,uVar6);
  if ((int)((2 - iVar5) - (uint)(0x25c17d03 < uVar4)) < 0 ==
      (SBORROW4(2,iVar5) != SBORROW4(2 - iVar5,(uint)(0x25c17d03 < uVar4)))) {
    uVar1 = (uint)((ulonglong)uVar4 * 1000000000);
    iVar2 = uVar1 + *(uint *)(param_1 + 0xb8);
    iVar5 = iVar5 * 1000000000 + (int)((ulonglong)uVar4 * 1000000000 >> 0x20) +
            (uint)CARRY4(uVar1,*(uint *)(param_1 + 0xb8));
  }
  else {
    iVar2 = -1;
    iVar5 = 0x7fffffff;
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x58) = iVar2;
  *(int *)(param_1 + 0x5c) = iVar5;
  if (999999999 <
      uVar6 + (*(uint *)(param_1 + 0x20) >> (uVar1 & 0xff) |
               *(uint *)(param_1 + 0x24) << (0x20 - uVar1 & 0xff) |
              *(uint *)(param_1 + 0x24) >> (uVar1 - 0x20 & 0xff))) {
    uVar3 = uVar3 + 1;
  }
  *(uint *)(param_1 + 0x68) = uVar3;
  update_vsyscall(param_1);
  raw_notifier_call_chain(0xc0840ae8,(param_2 & 7) >> 2,param_1);
  update_fast_timekeeper(param_1,&DAT_c0840a00);
  update_fast_timekeeper(param_1 + 0x30,&DAT_c0840a80);
  if ((param_2 & 4) != 0) {
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    mmiocpy(&DAT_c0840af0,&DAT_c0840908,0xf8);
  }
  return;
}
