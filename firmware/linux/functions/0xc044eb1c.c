// 功能：把 tick 设备设置为周期或单次工作方式，绑定 tick_handle_periodic 处理函数，并在单次模式下立即编程下一次 tick 事件。
// 名称：tick_setup_periodic
// 地址：0xc044eb1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_setup_periodic(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  *param_1 = 0xc044ea9d;
  iVar3 = _DAT_c0840d7c;
  uVar2 = _DAT_c0840d78;
  if ((int)(param_1[0xd] << 0x1b) < 0) {
    return;
  }
  if ((int)(param_1[0xd] << 0x1f) < 0) {
    clockevents_switch_state(param_1,2);
    return;
  }
  do {
  } while (_DAT_c0840cb8 << 0x1f < 0);
  clockevents_switch_state(param_1,3);
  uVar1 = extraout_r1;
  while( true ) {
    uVar5 = clockevents_program_event(param_1,uVar1,uVar2,iVar3,0);
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) break;
    bVar4 = CARRY4(uVar2,_DAT_c0840d80);
    uVar2 = uVar2 + _DAT_c0840d80;
    iVar3 = _DAT_c0840d84 + iVar3 + (uint)bVar4;
  }
  return;
}
