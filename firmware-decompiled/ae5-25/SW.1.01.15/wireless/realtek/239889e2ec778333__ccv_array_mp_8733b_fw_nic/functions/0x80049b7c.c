// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80049b7c
// 地址：0x80049b7c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049b7c(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint in_lo;
  uint in_hi;

  iVar6 = (int)param_4;
  if ((DAT_802070e8 & 1) == 0) goto LAB_80049cc2;
  if (param_5 == '\0') {
    if ((((param_1 == 0) || (DAT_80201b4c < param_3)) || (iVar6 == 0x7f)) || (iVar6 < 0xffff))
    goto LAB_80049cc2;
    if (_DAT_802070f0 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070f0;
      in_hi = param_3 % _DAT_802070f0;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\0';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\0';
  }
  else {
    if (((param_5 != '\x01') || (param_1 == 0)) ||
       ((DAT_80201b4c < param_3 || ((iVar6 == 0x7f || (iVar6 < 0xffff)))))) goto LAB_80049cc2;
    if (_DAT_802070ec == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_802070ec;
      in_hi = param_3 % _DAT_802070ec;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\x01';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\x01';
  }
LAB_80049c30:
  uVar5 = 0;
  FUN_80049b30();
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8f04);
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8f04) = *(byte *)(iVar6 + -0x7fdf8f04) & 0xfd | cVar4 << 1;
      *(int *)(&DAT_8020710c + iVar6) = param_1;
      *(undefined4 *)(&DAT_80207110 + iVar6) = param_2;
      *(uint *)(iVar6 + -0x7fdf8f00) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(&DAT_802070f0 + iVar2) = uVar3;
      *(uint *)(&DAT_802070ec + iVar2) = in_lo;
      (&DAT_802070fd)[iVar6] = (char)uVar3;
      bVar1 = *(byte *)(iVar6 + -0x7fdf8f04);
      (&DAT_802070fe)[iVar6] = param_4;
      *(byte *)(iVar6 + -0x7fdf8f04) = bVar1 | 1;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
LAB_80049cc2:
                    /* WARNING: Could not recover jumptable at 0x80049cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
