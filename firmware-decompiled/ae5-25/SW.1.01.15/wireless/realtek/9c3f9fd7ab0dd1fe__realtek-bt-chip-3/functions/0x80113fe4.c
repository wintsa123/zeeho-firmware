// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80113fe4
// 地址：0x80113fe4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80113fe4(int param_1,int param_2,int param_3,byte *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = DAT_801140ec;
  iVar6 = (param_3 << 0x19) >> 0x18;
  iVar12 = param_1 + param_2;
  uVar7 = (uint)*(byte *)(iVar12 + 0x18a);
  cVar1 = *(char *)(DAT_801140f0 + 0x2d);
  if (param_3 == 0x7f) {
    uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40b);
  }
  else {
    uVar11 = uVar7 + param_3 * 2;
    pcVar8 = (code *)*DAT_801140ec;
    *(char *)(iVar12 + 0x18a) = (char)uVar11;
    iVar9 = (*pcVar8)(uVar11 & 0xff,0);
    iVar10 = (*(code *)*puVar2)(uVar7,0);
    if (iVar9 - iVar10 == param_3) goto LAB_8011401e;
    if (iVar6 < 1) {
      uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40c);
    }
    else {
      uVar3 = *(undefined1 *)(DAT_801140f4 + 0x40b);
    }
  }
  *(undefined1 *)(iVar12 + 0x18a) = uVar3;
LAB_8011401e:
  iVar9 = DAT_801140f4;
  param_1 = param_1 + param_2;
  if (*(byte *)(DAT_801140f4 + 0x40b) <= *(byte *)(param_1 + 0x18a)) {
    *(byte *)(param_1 + 0x18a) = *(byte *)(DAT_801140f4 + 0x40b);
    *param_4 = *param_4 | 2;
  }
  if (*(byte *)(param_1 + 0x18a) <= *(byte *)(iVar9 + 0x40c)) {
    *(byte *)(param_1 + 0x18a) = *(byte *)(iVar9 + 0x40c);
    *param_4 = *param_4 | 1;
  }
  cVar4 = (*(code *)*puVar2)(*(undefined1 *)(iVar12 + 0x18a),0);
  cVar5 = (*(code *)*puVar2)(uVar7,0);
  param_4[1] = cVar4 - cVar5;
  (*DAT_801140fc)(4,0xfa,0x77bb,0x4e85,5,PTR_DAT_801140f8,param_2,uVar7,
                  *(undefined1 *)(iVar12 + 0x18a),(int)cVar1,iVar6);
                    /* WARNING: Could not recover jumptable at 0x801140a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
