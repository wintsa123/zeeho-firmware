// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800320f8
// 地址：0x800320f8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800320f8(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;

  if (param_2 == 0) {
    param_4 = param_4 & _DAT_8003731c;
    if (param_4 != _DAT_8003731c) {
      uVar4 = FUN_801020cc(param_1,0,param_3 & 0xff,_DAT_8003731c);
      if ((int)((ulonglong)uVar4 >> 0x20) == 0) goto LAB_80032188;
      uVar3 = 0;
      uVar2 = 0;
      do {
        if ((param_4 >> (uVar3 & 0x1f) & 1) != 0) goto LAB_80032140;
        uVar2 = uVar2 + 1 & 0xff;
        uVar3 = uVar3 + 1;
      } while (uVar2 != 0x14);
      uVar2 = 0x14;
LAB_80032140:
      param_5 = param_5 << (uVar2 & 0x1f) | ~param_4 & (uint)uVar4;
    }
    iVar1 = (*DAT_802074d0)(0xc90,0xffffffff,
                            _DAT_80037320 & (_DAT_8003731c & param_5 | (param_3 & 0xff) << 0x14));
    (**(code **)(iVar1 + 0x74dc))(0xd);
  }
LAB_80032188:
                    /* WARNING: Could not recover jumptable at 0x80032190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
