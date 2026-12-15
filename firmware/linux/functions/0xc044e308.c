// 功能：将当前 tick 设备的下次到期点设为 now + min_delta_ns；设备处于 shutdown 状态时直接返回，否则把差值换算成周期计数并调用 set_next_event 回调。
// 名称：clockevents_program_min_delta
// 地址：0xc044e308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clockevents_program_min_delta(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_20;
  int iStack_1c;

  uVar4 = *(uint *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  ktime_get(&uStack_20);
  *(uint *)(param_1 + 0x10) = uStack_20 + uVar4;
  *(uint *)(param_1 + 0x14) = iVar5 + iStack_1c + (uint)CARRY4(uStack_20,uVar4);
  if (*(int *)(param_1 + 0x30) == 1) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x28) * (ulonglong)uVar4;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  uVar4 = *(uint *)(param_1 + 0x28) * iVar5 + (int)((ulonglong)lVar1 >> 0x20);
                    /* WARNING: Could not recover jumptable at 0xc044e366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_1 + 4))
                    (uVar4 >> (uVar3 - 0x20 & 0xff) |
                     (uint)lVar1 >> (uVar3 & 0xff) | uVar4 << (0x20 - uVar3 & 0xff),param_1);
  return uVar2;
}
