// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80049b7c
// 地址：0x80049b7c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049b7c(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;

  iVar6 = (int)param_4;
  if ((DAT_802070d0 & 1) == 0) goto LAB_80049cc0;
  if (param_5 == '\0') {
    if ((((param_1 == 0) || (DAT_80201b44 < param_3)) || (iVar6 == 0x7f)) || (iVar6 < 0xffff))
    goto LAB_80049cc0;
    if (_DAT_802070d8 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070d8;
      in_hi = param_3 % _DAT_802070d8;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\0';
        goto LAB_80049c26;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\0';
  }
  else {
    if (((param_5 != '\x01') || (param_1 == 0)) ||
       ((DAT_80201b44 < param_3 || ((iVar6 == 0x7f || (iVar6 < 0xffff)))))) goto LAB_80049cc0;
    if (_DAT_802070d4 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070d4;
      in_hi = param_3 % _DAT_802070d4;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\x01';
LAB_80049c26:
        in_lo = 1;
        goto LAB_80049c2e;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\x01';
  }
LAB_80049c2e:
  uVar5 = 0;
  FUN_80049b30();
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8f1c);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8f1c) = *(byte *)(iVar6 + -0x7fdf8f1c) & 0xfd | cVar3 << 1;
      *(int *)(&DAT_802070f4 + iVar6) = param_1;
      *(undefined4 *)(&DAT_802070f8 + iVar6) = param_2;
      *(uint *)(iVar6 + -0x7fdf8f18) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(&DAT_802070d8 + iVar2) = uVar4;
      *(uint *)(&DAT_802070d4 + iVar2) = in_lo;
      (&DAT_802070e5)[iVar6] = (char)uVar4;
      bVar1 = *(byte *)(iVar6 + -0x7fdf8f1c);
      (&DAT_802070e6)[iVar6] = param_4;
      *(byte *)(iVar6 + -0x7fdf8f1c) = bVar1 | 1;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
LAB_80049cc0:
                    /* WARNING: Could not recover jumptable at 0x80049cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
