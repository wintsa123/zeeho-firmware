// 功能：功能未能确认。
// 名称：FUN_800474d4
// 地址：0x800474d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800474d4(byte param_1,char param_2)

{
  int iVar1;

  if (*(char *)(_DAT_802046dc + 2) != '\0') {
    iVar1 = _DAT_802046dc + (uint)*(byte *)(_DAT_802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8 | param_1 & 7;
    iVar1 = _DAT_802046dc + (uint)*(byte *)(_DAT_802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 7 | param_2 << 3;
    *(char *)(_DAT_802046dc + 3) = *(char *)(_DAT_802046dc + 3) + '\x01';
    if (0xd < *(byte *)(_DAT_802046dc + 3)) {
      *(undefined1 *)(_DAT_802046dc + 3) = 0;
    }
  }
  return;
}
