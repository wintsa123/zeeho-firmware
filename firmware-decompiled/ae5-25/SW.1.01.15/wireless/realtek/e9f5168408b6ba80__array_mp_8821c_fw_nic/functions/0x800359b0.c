// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800359b0
// 地址：0x800359b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800359b0(void)

{
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint unaff_s0;
  uint uVar5;
  int unaff_s1;
  undefined8 uVar6;
  int in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  uVar6 = FUN_80039e34(in_stack_00000010,0,_DAT_ffffe4f8);
  uVar3 = ((uint)((ulonglong)uVar6 >> 0x20) & (uint)uVar6) >> 5 & 0x1f;
  if (uVar3 < 2) {
    if (*(int *)(unaff_s1 + 0x660) != 0) {
      iVar4 = *(int *)(unaff_s1 + 0x660) + -1;
      goto LAB_80035a02;
    }
    uVar5 = unaff_s0 + 1;
    if (unaff_s0 == 3) {
      *(undefined1 *)(unaff_s1 + 0x676) = 1;
      unaff_s0 = 3;
    }
    else {
LAB_800359f2:
      unaff_s0 = uVar5 & 0xff;
    }
  }
  else {
    bVar1 = false;
    if (uVar3 < 10) goto LAB_80035a10;
    if (unaff_s0 != 0) {
      uVar5 = unaff_s0 - 1;
      goto LAB_800359f2;
    }
    if (*(int *)(unaff_s1 + 0x660) == 4) {
      *(undefined1 *)(unaff_s1 + 0x676) = 1;
      goto LAB_80035a0e;
    }
    iVar4 = *(int *)(unaff_s1 + 0x660) + 1;
LAB_80035a02:
    *(int *)(unaff_s1 + 0x660) = iVar4;
  }
LAB_80035a0e:
  bVar1 = true;
LAB_80035a10:
  pcVar2 = DAT_802074d0;
  DAT_80208345 = *(undefined1 *)(unaff_s0 + 0x8003de68);
  if (((unaff_s0 == 3) && (uVar3 == 1)) && (_DAT_80208348 == 0)) {
    DAT_8020835f = 1;
    DAT_8020835e = '\x01';
    DAT_80208345 = 0x1b;
  }
  if ((DAT_8020835e != '\x01') && (bVar1)) {
    (*DAT_802074d0)(0x1b00,0xffffffff,in_stack_00000010 << 1 | _DAT_8003e498);
    iVar4 = _DAT_80208348;
    uVar3 = FUN_80039d08(0x1b24,0xffffffff,_DAT_80208348);
    (*pcVar2)(0x1b24,0xffffffff,iVar4 << 10 | uVar3 & 0xffffc3ff);
  }
                    /* WARNING: Could not recover jumptable at 0x80035abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
