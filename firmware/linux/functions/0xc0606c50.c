// 功能：HID 设备探测：加锁确认设备未连接，匹配驱动后打开报告描述符并调用 hid_connect，失败回滚并释放锁。
// 名称：hid_device_probe
// 地址：0xc0606c50
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_device_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x44);
  iVar4 = param_1 + -0xc88;
  iVar1 = down_interruptible(param_1 + -0x1c);
  if (iVar1 != 0) {
    return -4;
  }
  iVar1 = down_interruptible(param_1 + -0x10);
  if (iVar1 != 0) {
    iVar1 = -4;
    goto LAB_c0606c88;
  }
  *(undefined1 *)(param_1 + 0x14c) = 0;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x138) == 0) {
    iVar6 = iVar5 + -0x4c;
    iVar2 = hid_match_device(iVar4,iVar6,extraout_r2,0,param_4);
    if (iVar2 == 0) {
      iVar1 = -0x13;
    }
    else {
      *(int *)(param_1 + 0x138) = iVar6;
      pcVar3 = *(code **)(iVar5 + -0x3c);
      if (pcVar3 == (code *)0x0) {
        iVar5 = hid_open_report(iVar4,iVar2);
        if ((iVar5 == 0) &&
           (iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x13c))(iVar4), iVar5 == 0)) {
          iVar5 = hid_connect(iVar4,0x2d);
          if (iVar5 == 0) goto LAB_c0606cbc;
          (**(code **)(*(int *)(param_1 + 0x13c) + 4))(iVar4);
        }
      }
      else {
        iVar5 = (*pcVar3)();
        if (iVar5 == 0) goto LAB_c0606cbc;
      }
      iVar1 = iVar5;
      hid_close_report(iVar4);
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
LAB_c0606cbc:
    if (*(char *)(param_1 + 0x14c) != '\0') goto LAB_c0606c88;
  }
  up(param_1 + -0x10);
LAB_c0606c88:
  up(param_1 + -0x1c);
  return iVar1;
}
