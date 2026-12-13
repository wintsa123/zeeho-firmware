// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004e5f4
// 地址：0x8004e5f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004e6a2) overlaps instruction at (ram,0x8004e69e)
    */

void FUN_8004e5f4(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;

  iVar1 = (*DAT_80200178)(&DAT_802051cf,param_1,7);
  *(undefined1 *)(iVar1 + 0x6e48) = *(undefined1 *)(iVar1 + 0x51d3);
  *(undefined1 *)(iVar1 + 0x6e4a) = 0;
  if ((*(byte *)(iVar1 + 0x51cf) & 0x7f) == 0) {
    *(undefined1 *)(iVar1 + 0x6e4b) = 1;
  }
  else {
    *(undefined1 *)(iVar1 + 0x6e4b) = 0;
  }
  if ((DAT_80206e49 == (DAT_802051cf & 0x7f)) && ((DAT_802051cf & 0x7f) != 0)) {
    puVar2 = (undefined *)FUN_800441bc(DAT_802051d2 >> 5);
  }
  else {
    puVar2 = &DAT_80200000;
  }
  puVar3 = puVar2 + 0x5138;
  if (((DAT_802015c8 & *(uint *)(puVar2 + 0x6e48)) != 4) || ((puVar2[0x6daf] & 4) == 0)) {
    puVar3 = &DAT_80200000;
  }
  puVar3[0x1d12] = 1;
  iVar1 = FUN_800427ec(1,0);
  *(byte *)(iVar1 + 0x6e49) = *(byte *)(iVar1 + 0x51cf) & 0x7f;
                    /* WARNING: Treating indirect jump as return */
  return;
}
