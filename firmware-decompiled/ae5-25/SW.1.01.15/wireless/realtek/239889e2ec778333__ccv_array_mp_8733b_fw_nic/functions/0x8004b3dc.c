// 功能：功能未能确认；可见对 *DAT_80201840 执行掩码为 0x10 的按位或操作。
// 名称：FUN_8004b3dc
// 地址：0x8004b3dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8004b3dc(uint param_1)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = 0;
  while( true ) {
    if ((*puRam80201c54 >> 0xf & 1) == (param_1 & 0xff)) {
      return 1;
    }
    if (uVar1 == 5000) break;
    uVar1 = uVar1 + 1;
    uVar2 = (uint)(uVar1 < 0x33);
    (*DAT_80200744)(0x14);
    if ((uVar2 == 0) && ((*pbRam80201c50 & 1) != 0)) {
                    /* WARNING: Treating indirect jump as return */
      return 0;
    }
  }
  *DAT_80201840 = *DAT_80201840 | 0x10;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x10;
  return 0;
}
