// 功能：功能未能确认；函数体调用了 FUN_80039d08。
// 名称：FUN_800344e0
// 地址：0x800344e0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800344e0(uint param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int extraout_v1;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  undefined8 uVar5;
  ushort *local_18;
  ushort *puStack_14;

  param_1 = param_1 & 0xff;
  iVar1 = (*DAT_802074d0)(0x1b00,0xffffffff,(param_2 & 0xff) << 1 | _DAT_8003e498);
  if (iVar1 == 0) {
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
  (*DAT_802074d0)(0x1b0c,0x3000,uVar4);
  (*DAT_802074d0)(param_1,*(undefined4 *)(extraout_v1 + -0x1b5c),0x10);
  iVar1 = param_1 + (param_2 & 0xff) * 2;
  local_18 = (ushort *)(&DAT_802041b4 + iVar1 * 0x10);
  puStack_14 = (ushort *)(&DAT_802040b4 + iVar1 * 0x10);
  iVar1 = _DAT_8003e4b8;
  do {
    iVar3 = 1;
    (*DAT_802074d0)(0x1bd8,1,iVar1);
    uVar5 = FUN_80039d08(0x1bfc,-iVar3);
    iVar1 = iVar1 + 4;
    *puStack_14 = (ushort)((uint)*(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + -0x1b44) >> 0x10)
                  & (ushort)((ulonglong)uVar5 >> 0x10);
    puStack_14 = puStack_14 + 1;
    *local_18 = (ushort)uVar5 & 0xfff;
    local_18 = local_18 + 1;
  } while (_DAT_8003e4c0 != iVar1);
  pcVar2 = (code *)(*DAT_802074d0)(0x1bd8,0xffffffff,0);
  (*pcVar2)(0x1b0c,0x3000,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
