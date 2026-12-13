// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80047340
// 地址：0x80047340
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047340(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint in_lo;

  uVar3 = param_1 & 0xff;
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar2 = *(uint *)(&DAT_802047cc + uVar3 * 4);
    uVar1 = -uVar2;
    if (param_3 <= uVar2) {
      uVar1 = ~uVar2;
    }
    uVar1 = param_3 + uVar1;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb7e4);
    *piVar4 = uVar1 + *piVar4;
    piVar4 = (int *)(uVar3 * 4 + -0x7fdfb80c);
    *piVar4 = *piVar4 + 1;
    if (uVar3 < 10) {
      uVar2 = 1 << (param_1 & 0x1f);
      if ((uVar2 & 0x21e) != 0) {
        _DAT_80204848 = uVar1 + _DAT_80204848;
        _DAT_80204850 = uVar1 + _DAT_80204850;
        _DAT_80204858 = param_3;
        goto LAB_800473f2;
      }
      if ((uVar2 & 0x1e0) == 0) goto LAB_800473f2;
      _DAT_80204844 = uVar1 + _DAT_80204844;
      _DAT_8020484c = uVar1 + _DAT_8020484c;
      _DAT_80204854 = param_3;
    }
    else {
LAB_800473f2:
      if (uVar3 == 1) {
        if (*(uint *)(_DAT_802046c8 + 4) < uVar1) {
          *(uint *)(_DAT_802046c8 + 4) = uVar1;
        }
        if (_DAT_802047f8 == 0) {
          trap(7);
          uVar1 = in_lo;
        }
        else {
          uVar1 = _DAT_80204820 / _DAT_802047f8;
        }
        *(uint *)(_DAT_802046c8 + 0xc) = uVar1;
        goto LAB_80047498;
      }
    }
    if (uVar3 == 4) {
      if (*(uint *)(_DAT_802046c8 + 8) < uVar1) {
        *(uint *)(_DAT_802046c8 + 8) = uVar1;
      }
      if (_DAT_80204804 == 0) {
        trap(7);
        uVar1 = in_lo;
      }
      else {
        uVar1 = _DAT_8020482c / _DAT_80204804;
      }
      *(uint *)(_DAT_802046c8 + 0x10) = uVar1;
      goto LAB_80047498;
    }
  }
  if (uVar3 == 9) {
    if (*(ushort *)(_DAT_802046c4 + 0x3a) < uVar1) {
      *(short *)(_DAT_802046c4 + 0x3a) = (short)uVar1;
    }
    if (_DAT_80204818 == 0) {
      trap(7);
      uVar1 = in_lo;
    }
    else {
      uVar1 = _DAT_80204840 / _DAT_80204818;
    }
    *(short *)(_DAT_802046c4 + 0x38) = (short)uVar1;
  }
LAB_80047498:
  if ((param_2 != 1) && (uVar1 != 0)) {
    FUN_8004731c(uVar3,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(&DAT_802047cc + param_2 * 4) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}
