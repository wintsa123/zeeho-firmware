// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80059e28
// 地址：0x80059e28
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059ee8) overlaps instruction at (ram,0x80059ee6)
    */

undefined8 FUN_80059e28(uint param_1,ushort param_2)

{
  code *pcVar1;
  int extraout_v1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 *local_20;

  iVar3 = ((param_1 & 0xff) + (uint)*DAT_80201828) * 0x80;
  local_20 = (undefined4 *)(iVar3 + DAT_80201488);
  for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1) {
    uVar2 = *local_20;
    if (uVar4 == 0) {
      pcVar1 = (code *)(*DAT_802004b0)(0x1998,0xffffffff,uVar2);
    }
    else {
      pcVar1 = DAT_802004b0;
    }
    iVar3 = 0x1998;
    (*pcVar1)(0x1998,0xffffffff,uVar2);
    local_20 = (undefined4 *)(extraout_v1 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x80059eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar3 == 0) {
    uVar5 = (*UNRECOVERED_JUMPTABLE)();
    return uVar5;
  }
  iRam8020a710 = iVar3;
  if (iVar3 == 0x28) {
    uRam80204c28 = 2;
    return 0x380200000;
  }
  if (iVar3 == 0x50) {
    uVar2 = 3;
    uRam80204c28 = 3;
  }
  else {
    uVar2 = 1;
    if (iVar3 == 0x14) {
      uRam80204c28 = 1;
      return 0x380200000;
    }
  }
  return CONCAT44(uVar2,&DAT_80200000);
}
