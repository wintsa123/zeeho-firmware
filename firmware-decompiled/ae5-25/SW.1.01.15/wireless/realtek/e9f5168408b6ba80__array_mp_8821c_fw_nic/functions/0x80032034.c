// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：FUN_80032034
// 地址：0x80032034
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80032034(byte param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 unaff_retaddr;

  if (param_1 == 0x20) {
    *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e30c;
    uVar1 = DAT_80207ede;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e30c;
      uVar1 = DAT_80207edc;
    }
    else {
      if (param_1 != 0x10) {
        FUN_800320f8();
        return;
      }
      *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e318;
      uVar1 = DAT_80207edd;
    }
  }
  else if (param_1 == 0x30) {
    *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e318;
    uVar1 = DAT_80207edf;
  }
  else {
    if (param_1 != 0x40) {
      FUN_800320f8();
      return;
    }
    *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e30c;
    uVar1 = DAT_80207ee0;
  }
  FUN_800315d0(uVar1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
