// 功能：打开 RTC 字符设备：关中断用 busy 标志防止重复打开，失败返回 -EBUSY；成功后把 rtc_device 绑定到文件私有数据，若驱动实现 open 回调则调用，失败时清除 busy 标志。
// 名称：rtc_dev_open
// 地址：0xc05ea798
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_dev_open(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar3 = *(int *)(param_1 + 0x110);
  puVar4 = *(undefined4 **)(iVar3 + -0x10);
  disableIRQinterrupts();
  uVar2 = *(uint *)(iVar3 + 0x3c);
  *(uint *)(iVar3 + 0x3c) = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    return -0x10;
  }
  *(undefined4 **)(param_2 + 0x78) = (undefined4 *)(iVar3 + -0x164);
  if (((code *)*puVar4 == (code *)0x0) ||
     (iVar1 = (*(code *)*puVar4)(*(undefined4 *)(iVar3 + -0x164),param_2,
                                 (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 |
                                             in_Q) << 0x1b), iVar1 == 0)) {
    disableIRQinterrupts();
    *(undefined4 *)(iVar3 + 0x40) = 0;
    enableIRQinterrupts();
    return 0;
  }
  disableIRQinterrupts();
  *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) & 0xfffffffe;
  return iVar1;
}
