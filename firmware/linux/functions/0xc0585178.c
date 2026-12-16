// 功能：探测总线上的设备：按 autoprobe 设置执行初始探测，并在子系统锁下依次调用总线接口的 add_dev 回调。
// 名称：bus_probe_device
// 地址：0xc0585178
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_probe_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar4 + 0x48);
  if ((int)((uint)*(byte *)(iVar3 + 0x7c) << 0x1f) < 0) {
    device_initial_probe();
    iVar3 = *(int *)(iVar4 + 0x48);
  }
  mutex_lock(iVar3 + 0x3c);
  iVar3 = *(int *)(iVar4 + 0x48);
  piVar2 = *(int **)(iVar3 + 0x34);
  piVar1 = extraout_r1;
  if (piVar2 != (int *)(iVar3 + 0x34)) {
    do {
      piVar1 = piVar2 + -2;
      if ((code *)piVar2[2] != (code *)0x0) {
        (*(code *)piVar2[2])(param_1,piVar1);
        iVar3 = *(int *)(iVar4 + 0x48);
        piVar1 = extraout_r1_00;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(iVar3 + 0x34));
  }
  mutex_unlock(iVar3 + 0x3c,piVar1,piVar2,param_4);
  return;
}
