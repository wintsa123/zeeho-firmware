// 功能：设置 USB2 LPM BESL 值，仅接受小于 0x10 的值并写入设备结构。
// 名称：usb2_lpm_besl_store
// 地址：0xc05c6b18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb2_lpm_besl_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte abStack_11 [5];

  iVar1 = kstrtou8(param_3,0,abStack_11);
  if ((iVar1 == 0) && (abStack_11[0] < 0x10)) {
    *(uint *)(param_1 + 0x220) = (uint)abStack_11[0];
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
