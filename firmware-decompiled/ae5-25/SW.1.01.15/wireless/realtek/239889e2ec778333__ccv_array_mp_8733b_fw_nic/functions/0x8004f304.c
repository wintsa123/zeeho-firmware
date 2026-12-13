// 功能：功能未能确认；检查条件 param_2 == 0xffffffff。
// 名称：FUN_8004f304
// 地址：0x8004f304
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f304(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      *(uint *)(uVar3 + DAT_80201414) = param_3;
      return;
    }
    iVar1 = DAT_80201410;
  }
  else {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201410;
    }
    else {
      iVar1 = DAT_80201414;
    }
    uVar2 = *(uint *)(uVar3 + iVar1);
    uVar4 = (*DAT_80200490)(param_2);
    param_3 = (int)((ulonglong)uVar4 >> 0x20) << ((uint)uVar4 & 0x1f) & param_2 | ~param_2 & uVar2;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = DAT_80201410;
    }
    else {
      iVar1 = DAT_80201414;
    }
  }
  *(uint *)(uVar3 + iVar1) = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}
