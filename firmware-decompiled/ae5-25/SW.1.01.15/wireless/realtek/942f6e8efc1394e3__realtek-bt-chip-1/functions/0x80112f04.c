// 功能：功能未能确认。
// 名称：FUN_80112f04
// 地址：0x80112f04
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

undefined1 FUN_80112f04(uint param_1,char param_2)

{
  undefined1 uVar1;

  if (*(short *)(DAT_80112fa0 + (param_1 & 0xff) * 6 + 10) == -1) {
    uVar1 = 0xff;
  }
  else {
    if (((int)param_2 + (int)*(short *)(DAT_80112fa4 + 0x102) < 0xffa6) ||
       (10 < (int)param_2 + (int)*(short *)(DAT_80112fa4 + 0x104))) {
      (*DAT_80112fac)(2,0xfe,0x99e,0x467c,1,PTR_DAT_80112fa8,0);
      param_2 = '\0';
    }
    *(char *)(DAT_80112fa0 + (param_1 & 0xff) * 6 + 0xc) = param_2;
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
