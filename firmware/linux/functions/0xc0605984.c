// 功能：分发 HID 输入事件：调用 hid_dump_input 记录调试信息，根据 report 类型交给 hidinput_hid_event 上报或驱动事件回调。
// 名称：hid_process_event
// 地址：0xc0605984
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_process_event(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_1 + 0xdc0);
  if (param_1 + 0xf18 != *(int *)(param_1 + 0xf18)) {
    hid_dump_input(param_1,param_3,param_4);
  }
  if ((puVar4 != (undefined4 *)0x0) && ((code *)puVar4[9] != (code *)0x0)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xdc0) + 0x20);
    if (piVar2 == (int *)0x0) {
LAB_c06059fa:
      iVar1 = (*(code *)puVar4[9])(param_1,param_2,param_3,param_4);
      if (iVar1 != 0) {
        if (iVar1 < 0) {
          dev_err(param_1 + 0xc88,"%s\'s event failed with %d\n",*puVar4);
          return;
        }
        return;
      }
    }
    else {
      uVar3 = piVar2[1];
      while (uVar3 != 0xfffffffe) {
        if ((((*piVar2 == -1) || (*piVar2 == *param_3)) &&
            ((uVar3 == 0xffffffff || (*(byte *)((int)param_3 + 0xe) == uVar3)))) &&
           ((piVar2[2] == 0xffffffff || (piVar2[2] == (uint)*(ushort *)(param_3 + 3)))))
        goto LAB_c06059fa;
        uVar3 = piVar2[4];
        piVar2 = piVar2 + 3;
      }
    }
  }
  if ((int)(*(uint *)(param_1 + 0xdcc) << 0x1f) < 0) {
    hidinput_hid_event(param_1,param_2,param_3,param_4);
    uVar3 = (uint)(param_5 != 0) & *(uint *)(param_1 + 0xdcc) >> 1;
  }
  else {
    uVar3 = (uint)(param_5 != 0) & *(uint *)(param_1 + 0xdcc) >> 1;
  }
  if ((uVar3 == 0) || (*(code **)(param_1 + 0xf00) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0605a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xf00))(param_1,param_2,param_3,param_4);
  return;
}
