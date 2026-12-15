// 功能：判断是否为 rtc_hctosys。
// 名称：is_rtc_hctosys
// 地址：0xc05eb0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint is_rtc_hctosys(int param_1)

{
  int iVar1;
  uint uVar2;
  short sStack_12;
  short sStack_10;
  char cStack_e;

  iVar1 = scnprintf(&sStack_12,10,"rtc%d",*(undefined4 *)(param_1 + 0x13c));
  if (iVar1 < 0xb) {
    if (((sStack_12 != 0x7472) || (sStack_10 != 0x3063)) || (uVar2 = 0, cStack_e != '\0')) {
      uVar2 = 1;
    }
    uVar2 = uVar2 ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
