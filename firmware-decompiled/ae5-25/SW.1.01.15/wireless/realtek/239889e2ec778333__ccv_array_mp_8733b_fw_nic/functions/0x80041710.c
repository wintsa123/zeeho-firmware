// 功能：功能未能确认；函数体调用了 FUN_80041688。
// 名称：FUN_80041710
// 地址：0x80041710
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80041710(void)

{
  uint in_v0;
  undefined4 uVar1;
  uint uVar2;

  uVar2 = in_v0 ^ 1;
  FUN_80041688();
  if (((uVar2 == 0) && ((DAT_80206dac & 4) == 0)) && (DAT_80206e48 < 5)) {
    uVar1 = 1;
    _DAT_80207048 = DAT_80206dac & 4;
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
