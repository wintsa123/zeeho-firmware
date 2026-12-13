// 功能：功能未能确认；位于内核正文及初始化代码范围外，需排除静态数据，正文不完整。
// 名称：FUN_c08321e4
// 地址：0xc08321e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_c08321e4(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint unaff_r4;
  uint unaff_r8;
  uint unaff_r11;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;

  if (!in_ZR && in_NG == in_OV) {
    param_3 = param_4 + (unaff_r4 >> 3 | unaff_r4 << 0x1d);
    uVar1 = in_r12 >> 0x16;
    in_OV = SBORROW4(uVar1,unaff_r8);
    in_NG = (int)(uVar1 - unaff_r8) < 0;
    in_ZR = uVar1 == unaff_r8;
  }
  if (in_ZR) {
    param_1 = param_1 & unaff_r4 & unaff_r4 >> 3;
  }
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = (int)param_1 >> 0x16;
    in_OV = SBORROW4(uVar1,unaff_r8);
    in_NG = (int)(uVar1 - unaff_r8) < 0;
    in_ZR = uVar1 == unaff_r8;
  }
  if (in_ZR) {
    param_1 = param_1 & unaff_r4 & unaff_r4 >> 3;
  }
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = (int)unaff_r4 >> (unaff_r11 & 0xff);
    in_OV = SBORROW4(uVar1,unaff_r8);
    in_NG = (int)(uVar1 - unaff_r8) < 0;
    in_ZR = uVar1 == unaff_r8;
  }
  if (in_ZR) {
    param_1 = param_1 & unaff_r4 & unaff_r4 >> 3;
  }
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = unaff_r8 >> 0x16 | unaff_r8 << 10;
    in_OV = SBORROW4(uVar1,unaff_r8);
    in_NG = (int)(uVar1 - unaff_r8) < 0;
    in_ZR = uVar1 == unaff_r8;
  }
  if (in_ZR) {
    param_1 = param_1 & unaff_r4 & unaff_r4 >> 3;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_ZR = unaff_r4 >> 6 == unaff_r8;
  }
  if (in_ZR) {
    piVar2 = (int *)(param_1 & param_3);
    *piVar2 = (int)piVar2 - unaff_r11;
    piVar2[1] = param_2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
