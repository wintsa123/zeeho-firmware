// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a7f0
// 地址：0x8010a7f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a7f0(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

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
  if ((DAT_80204d30 & 1) == 0) goto LAB_8010a93a;
  if (param_5 == '\0') {
    if ((((param_1 == 0) || (_DAT_8003e898 < param_3)) || (iVar6 == 0x7f)) || (iVar6 < 0xffff))
    goto LAB_8010a93a;
    if (_DAT_80207de0 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_80207de0;
      in_hi = param_3 % _DAT_80207de0;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\0';
        goto LAB_8010a8a0;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\0';
  }
  else {
    if (((param_5 != '\x01') || (param_1 == 0)) ||
       ((_DAT_8003e898 < param_3 || ((iVar6 == 0x7f || (iVar6 < 0xffff)))))) goto LAB_8010a93a;
    if (_DAT_80207ddc == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / _DAT_80207ddc;
      in_hi = param_3 % _DAT_80207ddc;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\x01';
LAB_8010a8a0:
        in_lo = 1;
        goto LAB_8010a8a8;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\x01';
  }
LAB_8010a8a8:
  uVar5 = 0;
  FUN_8003a7a4();
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8214);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8214) = *(byte *)(iVar6 + -0x7fdf8214) & 0xfd | cVar3 << 1;
      *(int *)(&DAT_80207dfc + iVar6) = param_1;
      *(undefined4 *)(&DAT_80207e00 + iVar6) = param_2;
      *(uint *)(iVar6 + -0x7fdf8210) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(&DAT_80207de0 + iVar2) = uVar4;
      *(uint *)(&DAT_80207ddc + iVar2) = in_lo;
      (&DAT_80207dee)[iVar6] = (char)uVar4;
      bVar1 = *(byte *)(iVar6 + -0x7fdf8214);
      (&DAT_80207def)[iVar6] = param_4;
      *(byte *)(iVar6 + -0x7fdf8214) = bVar1 | 1;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
LAB_8010a93a:
                    /* WARNING: Could not recover jumptable at 0x8010a942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
