// 功能：在 /proc/misc 中输出一行次设备号与设备名称。
// 名称：misc_seq_show
// 地址：0xc0569a10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 misc_seq_show(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_2 + -8);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_c07556d8;
  }
  seq_printf(param_1,"%3i %s\n",*(undefined4 *)(param_2 + -0xc),puVar1);
  return 0;
}
