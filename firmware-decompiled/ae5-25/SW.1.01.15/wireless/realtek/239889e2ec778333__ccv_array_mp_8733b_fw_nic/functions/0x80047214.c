// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047214
// 地址：0x80047214
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004724c) overlaps instruction at (ram,0x8004724a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_80047214(void)

{
  undefined *puVar1;

  puVar1 = _DAT_802046dc;
  if (((*(ushort *)(_DAT_802046dc + 0x12) < 0xfff0) &&
      (puVar1 = (undefined *)(uint)*(ushort *)(_DAT_802046dc + 0x22), puVar1 < (undefined *)0xfff0))
     && (puVar1 = &DAT_80200000, _DAT_80204864 <= DAT_80201834)) {
    return CONCAT44(_DAT_80204868,1);
  }
  return CONCAT44(puVar1,1);
}
