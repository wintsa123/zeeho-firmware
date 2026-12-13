// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800599c0
// 地址：0x800599c0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059adc) overlaps instruction at (ram,0x80059ada)
    */

void FUN_800599c0(undefined1 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  undefined4 uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  cVar5 = (char)*DAT_80201844;
  FUN_800457a8(param_1,1);
  if (((((extraout_v1 & 1) == 0) || (DAT_80206ba5 == '\x04')) || (DAT_80206ba6 == '\x02')) ||
     ((extraout_v1 & 2) != 0)) {
LAB_80059a30:
    puVar1 = &DAT_80200000;
  }
  else {
    in_pc = DAT_80200450;
    iVar3 = (*DAT_80200450)();
    uVar4 = 0xc;
    if (iVar3 != 8) {
      if (iVar3 != 0) goto LAB_80059a30;
      uVar4 = 4;
    }
    cVar5 = DAT_80206ba9;
    puVar1 = (undefined *)FUN_80043ac0(uVar4,0);
  }
  puVar2 = puVar1 + 0x5120;
  if (((puVar1[0x6bc4] & 1) == 0) || ((puVar1[0x6ba8] & 1) == 0)) goto code_r0x80059acc;
  if (puVar1[0x6bca] == -1) {
LAB_80059aaa:
    puVar2 = &DAT_80200000;
  }
  else {
    puVar1[0x6bca] = puVar1[0x6bca] + -1;
    cVar5 = puVar1[0x6bca];
    if (cVar5 != '\0') goto LAB_80059aaa;
  }
  puVar2[0x1aa9] = puVar2[0x1aa9] & 0xdf;
  puVar2[0x1aa5] = puVar2[0x1aa5] & 0x1f;
  puVar2[0x1aa7] = puVar2[0x1aa7] & 0xf0 | puVar2[0x92] & 0xf;
  puVar2[0x1aa8] = cVar5;
  iVar3 = (*DAT_802001c8)(puVar2[0x1ab0] & 0xf);
  iVar3 = (*DAT_80200708)(2,*(byte *)(iVar3 + 0x6bc4) >> 1 & 0xf);
  in_pc = (code *)(*(uint *)(iVar3 + 0x734) & 0xfffffffe);
code_r0x80059acc:
  (*in_pc)();
  (*DAT_80200710)(6);
                    /* WARNING: Could not recover jumptable at 0x80059ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
