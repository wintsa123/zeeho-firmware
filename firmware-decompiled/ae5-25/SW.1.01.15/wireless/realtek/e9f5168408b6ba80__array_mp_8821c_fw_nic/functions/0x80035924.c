// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035924
// 地址：0x80035924
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035924(void)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int in_v1;
  int extraout_v1;
  int extraout_v1_00;
  uint unaff_s0;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v1 == 1) {
    uVar5 = _DAT_8003e57c;
  }
  else {
    uVar5 = _DAT_8003e580;
  }
  uVar5 = 1 << (in_stack_00000010 + 4U & 0x1f) | uVar5;
  FUN_80104208();
  (**(code **)(extraout_v1 + 0x74d0))(0x1b00,0xffffffff,uVar5);
  iVar3 = (**(code **)(extraout_v1_00 + 0x74d0))(0x1b00,0xffffffff,uVar5 + 1);
  (**(code **)(iVar3 + 0x74d8))(in_stack_00000010);
  FUN_8010556c();
  iVar3 = (*DAT_802073e8)(0x38,_DAT_80208364);
  if (iVar3 != 2) goto LAB_80035ab2;
  uVar6 = FUN_80039e34(in_stack_00000010,0,_DAT_8003e4d4);
  pcVar2 = DAT_802074d0;
  uVar5 = ((uint)((ulonglong)uVar6 >> 0x20) & (uint)uVar6) >> 5 & 0x1f;
  if (uVar5 < 2) {
    if (_DAT_80208348 == 0) {
      uVar4 = unaff_s0 + 1;
      if (unaff_s0 != 3) goto LAB_800359f2;
      DAT_8020835e = '\x01';
      unaff_s0 = 3;
    }
    else {
      _DAT_80208348 = _DAT_80208348 + -1;
    }
LAB_80035a0e:
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (9 < uVar5) {
      if (unaff_s0 == 0) {
        if (_DAT_80208348 == 4) {
          DAT_8020835e = '\x01';
        }
        else {
          _DAT_80208348 = _DAT_80208348 + 1;
        }
      }
      else {
        uVar4 = unaff_s0 - 1;
LAB_800359f2:
        unaff_s0 = uVar4 & 0xff;
      }
      goto LAB_80035a0e;
    }
  }
  DAT_80208345 = *(undefined1 *)(unaff_s0 + 0x8003de68);
  if (((unaff_s0 == 3) && (uVar5 == 1)) && (_DAT_80208348 == 0)) {
    DAT_8020835f = 1;
    DAT_8020835e = '\x01';
    DAT_80208345 = 0x1b;
  }
  if ((DAT_8020835e != '\x01') && (bVar1)) {
    (*DAT_802074d0)(0x1b00,0xffffffff,in_stack_00000010 << 1 | _DAT_8003e498);
    iVar3 = _DAT_80208348;
    uVar5 = FUN_80039d08(0x1b24,0xffffffff,_DAT_80208348);
    (*pcVar2)(0x1b24,0xffffffff,iVar3 << 10 | uVar5 & 0xffffc3ff);
  }
LAB_80035ab2:
                    /* WARNING: Could not recover jumptable at 0x80035abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
