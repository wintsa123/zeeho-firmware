// 功能：功能未能确认；位于内核正文及初始化代码范围外，需排除静态数据，正文不完整。
// 名称：FUN_c08210d0
// 地址：0xc08210d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_c08210d0(short *param_1,uint param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  short *unaff_r6;
  short *psVar3;
  short *psVar4;
  uint unaff_r7;
  short *unaff_r9;
  uint unaff_r10;
  uint in_r12;
  uint unaff_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 uStack00000000;

  if (in_ZR) {
    param_3 = 0;
    param_1 = (short *)0x0;
  }
  if (!in_ZR && in_NG == in_OV) {
    param_2 = param_3 + ((uint)param_1 >> 2 | (int)param_1 << 0x1e);
    unaff_r6 = unaff_r6 + -0x58;
    uVar2 = unaff_r5 >> (unaff_r10 & 0x1f) | unaff_r5 << 0x20 - (unaff_r10 & 0x1f);
    in_OV = SBORROW4((int)unaff_r6,uVar2);
    unaff_r9 = (short *)((int)unaff_r6 - uVar2);
    in_NG = (int)unaff_r9 < 0;
    in_ZR = unaff_r9 == (short *)0x0;
  }
  psVar3 = unaff_r6;
  if (!in_ZR && in_NG == in_OV) {
    psVar3 = unaff_r6 + -0x62;
    unaff_r5 = (uint)*unaff_r6;
    uVar2 = (uint)unaff_r9 >> 0x16 | (int)unaff_r9 << 10;
    in_OV = SBORROW4((int)psVar3,uVar2);
    unaff_r9 = (short *)((int)psVar3 - uVar2);
    in_NG = (int)unaff_r9 < 0;
    in_ZR = unaff_r9 == (short *)0x0;
  }
  if (!in_ZR && in_NG == in_OV) {
    iVar1 = (int)in_r12 >> ((uint)unaff_r9 & 0xff);
    in_OV = SBORROW4(iVar1,unaff_r5);
    unaff_r7 = iVar1 - unaff_r5;
    in_NG = (int)unaff_r7 < 0;
    in_ZR = unaff_r7 == 0;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_OV = SBORROW4((int)psVar3,(int)(unaff_r5 * 0x40));
    in_NG = (int)(psVar3 + unaff_r5 * -0x20) < 0;
    in_ZR = psVar3 == (short *)(unaff_r5 * 0x40);
  }
  psVar4 = psVar3;
  if (!in_ZR && in_NG == in_OV) {
    psVar4 = psVar3 + -0x66;
    unaff_r5 = (uint)*psVar3;
    iVar1 = (int)&param_5 << (unaff_lr & 0xff);
    in_OV = SBORROW4((int)psVar4,iVar1);
    unaff_r9 = (short *)((int)psVar4 - iVar1);
    in_NG = (int)unaff_r9 < 0;
    in_ZR = unaff_r9 == (short *)0x0;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_OV = SBORROW4(unaff_r4 * 0x4000000,(int)psVar4);
    unaff_r5 = unaff_r4 * 0x4000000 - (int)psVar4;
    in_NG = (int)unaff_r5 < 0;
    in_ZR = unaff_r5 == 0;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_OV = SBORROW4((int)psVar4,param_2 * 0x2000000);
    unaff_r9 = psVar4 + param_2 * -0x1000000;
    in_NG = (int)unaff_r9 < 0;
    in_ZR = unaff_r9 == (short *)0x0;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_OV = SBORROW4((int)param_1 * 0x100,unaff_r5);
    param_2 = (int)param_1 * 0x100 - unaff_r5;
    in_NG = (int)param_2 < 0;
    in_ZR = param_2 == 0;
  }
  if (!in_ZR && in_NG == in_OV) {
    psVar3 = (short *)((int)param_2 >> ((uint)param_1 & 0xff));
    in_OV = SBORROW4((int)psVar4,(int)psVar3);
    in_NG = (int)psVar4 - (int)psVar3 < 0;
    in_ZR = psVar4 == psVar3;
  }
  if (!in_ZR && in_NG == in_OV) {
    in_OV = SBORROW4((int)param_1,(int)psVar4);
    in_NG = (int)param_1 - (int)psVar4 < 0;
    in_ZR = param_1 == psVar4;
  }
  if (!in_ZR && in_NG == in_OV) {
    uVar2 = param_2 >> (in_r12 & 0xff);
    in_OV = SBORROW4((int)psVar4,uVar2);
    unaff_r9 = (short *)((int)psVar4 - uVar2);
    in_NG = (int)unaff_r9 < 0;
    in_ZR = unaff_r9 == (short *)0x0;
  }
  if (!in_ZR && in_NG == in_OV) {
    uVar2 = in_r12 >> ((uint)param_1 & 0x1f) | in_r12 << 0x20 - ((uint)param_1 & 0x1f);
    in_OV = SBORROW4(uVar2,(int)psVar4);
    psVar4 = (short *)(uVar2 - (int)psVar4);
    in_NG = (int)psVar4 < 0;
    in_ZR = psVar4 == (short *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_ZR && in_NG == in_OV) {
    (*(code *)((int)psVar4 -
              ((uint)&param_5 >> (unaff_r7 & 0x1f) | (int)&param_5 << 0x20 - (unaff_r7 & 0x1f))))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_ZR && in_NG == in_OV) {
    (*(code *)(psVar4 + param_2 * -0x40000))();
    return;
  }
  if (!in_ZR && in_NG == in_OV) {
                    /* WARNING: Could not recover jumptable at 0xc08211b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)psVar4 + (-0x1b7 - ((int)unaff_r9 >> (unaff_lr & 0xff)))))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_ZR && in_NG == in_OV) {
    (*(code *)((int)psVar4 - ((uint)&param_5 >> 0xf)))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_ZR && in_NG == in_OV) {
    (*(code *)((int)psVar4 - ((uint)&param_5 >> 0x12 | (int)&param_5 << 0xe)))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_ZR && in_NG == in_OV) {
    (*(code *)((int)psVar4 - ((int)unaff_r9 >> 0xe)))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc08211c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR || in_NG != in_OV) {
    if (!in_ZR && in_NG == in_OV) {
      param_1 = (short *)((int)param_1 >> 0x18);
      in_OV = SBORROW4((int)param_1,(int)psVar4);
      in_NG = (int)param_1 - (int)psVar4 < 0;
      in_ZR = param_1 == psVar4;
    }
                    /* WARNING: Could not recover jumptable at 0xc08211d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*(code *)((int)psVar4 - ((int)unaff_r9 << (in_r12 & 0xff))))();
    return;
  }
  (*(code *)((int)psVar4 - ((int)&param_5 >> 0xe)))();
  return;
}
