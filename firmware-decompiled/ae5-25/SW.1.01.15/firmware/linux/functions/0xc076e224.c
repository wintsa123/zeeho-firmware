// 功能：功能未能确认；位于内核正文及初始化代码范围外，需排除静态数据，正文不完整。
// 名称：FUN_c076e224
// 地址：0xc076e224
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_c076e224(int *param_1,uint param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  undefined1 *unaff_lr;
  undefined1 *puVar3;
  bool in_ZR;
  undefined1 in_CY;
  bool in_OV;
  bool bVar4;
  undefined4 in_cr6;

  if (in_OV) {
    coprocessor_storelong(0xd,in_cr6,unaff_r4);
    unaff_r4 = unaff_r4 - 0x18c;
  }
  else {
    unaff_r6 = (unaff_r9 >> 0x1c | unaff_r9 << 4) - (int)unaff_r5;
  }
  if (in_ZR) {
    uVar1 = param_2 >> 4 | param_2 << 0x1c;
    in_CY = unaff_r4 <= uVar1;
    in_OV = SBORROW4(uVar1,unaff_r4);
    unaff_r7 = uVar1 - unaff_r4;
  }
  if (in_OV) {
    *unaff_r5 = param_4;
  }
  bVar4 = false;
  if ((bool)in_CY) {
    uVar1 = (uint)param_1 >> 10;
    bVar4 = param_4 <= uVar1;
    in_OV = SBORROW4(uVar1,param_4);
    param_3 = (byte *)(uVar1 - param_4);
  }
  if (in_OV) {
    software_interrupt(0x697469);
    piVar2 = (int *)((int)param_1 - ((uint)unaff_lr >> 6 | (int)unaff_lr << 0x1a));
    *param_1 = unaff_r7;
    puVar3 = unaff_lr + -0x56f;
    *unaff_lr = (char)unaff_r7;
  }
  else {
    unaff_r6 = (uint)*param_3;
    puVar3 = unaff_lr;
    piVar2 = param_1;
  }
  if (bVar4) {
    unaff_r6 = ((uint)piVar2 >> 0x1e) - (int)puVar3;
  }
  if (in_OV) {
    unaff_r6 = unaff_r6 - 0x1c;
  }
  if (bVar4) {
    *(uint *)((int)piVar2 - 0x563) = unaff_r6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
