// 功能：功能未能确认；检查 param_1 与掩码 0xff 按位与的结果是否为零。
// 名称：FUN_80104e04
// 地址：0x80104e04
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104e04(uint param_1,undefined1 *param_2)

{
  int extraout_v1;
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;

  FUN_800326d8(0,0xff7e);
  if ((extraout_v1 >> (param_1 & 0x1f) & 1U) != 0) {
    if ((param_1 & 0xff) == 0) {
      FUN_800326d8(0,0xff80);
      uVar2 = 0xff81;
    }
    else {
      FUN_800326d8(0,0xff82);
      uVar2 = 0xff83;
    }
    uVar4 = FUN_800326d8(0,uVar2);
    puVar3 = (undefined1 *)((param_1 & 0xff) * 0x400 + _DAT_800373a4);
    puVar1 = puVar3 + ((uint)((ulonglong)uVar4 >> 0x20) & (uint)uVar4 & 0xff) * 0x100;
    for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
      *param_2 = *puVar3;
      param_2 = param_2 + 1;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
