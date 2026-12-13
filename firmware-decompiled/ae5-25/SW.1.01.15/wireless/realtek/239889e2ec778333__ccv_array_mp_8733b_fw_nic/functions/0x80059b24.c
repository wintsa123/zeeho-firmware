// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80059b24
// 地址：0x80059b24
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059c40) overlaps instruction at (ram,0x80059c3e)
    */

void FUN_80059b24(undefined1 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint extraout_v1;
  undefined4 uVar4;
  char cVar5;
  code *UNRECOVERED_JUMPTABLE;
  code *in_pc;

  cVar5 = (char)*DAT_8020184c;
  FUN_800457a8(param_1,1);
  if (((((extraout_v1 & 1) == 0) || (DAT_80206bbd == '\x04')) || (DAT_80206bbe == '\x02')) ||
     ((extraout_v1 & 2) != 0)) {
LAB_80059b94:
    puVar1 = &DAT_80200000;
  }
  else {
    in_pc = DAT_80200450;
    iVar3 = (*DAT_80200450)();
    uVar4 = 0xc;
    if (iVar3 != 8) {
      if (iVar3 != 0) goto LAB_80059b94;
      uVar4 = 4;
    }
    cVar5 = DAT_80206bc1;
    puVar1 = (undefined *)FUN_80043ac0(uVar4,0);
  }
  puVar2 = puVar1 + 0x5138;
  if (((puVar1[0x6bdc] & 1) == 0) || ((puVar1[0x6bc0] & 1) == 0)) goto code_r0x80059c30;
  if (puVar1[0x6be2] == -1) {
LAB_80059c0e:
    puVar2 = &DAT_80200000;
  }
  else {
    puVar1[0x6be2] = puVar1[0x6be2] + -1;
    cVar5 = puVar1[0x6be2];
    if (cVar5 != '\0') goto LAB_80059c0e;
  }
  puVar2[0x1aa9] = puVar2[0x1aa9] & 0xdf;
  puVar2[0x1aa5] = puVar2[0x1aa5] & 0x1f;
  puVar2[0x1aa7] = puVar2[0x1aa7] & 0xf0 | puVar2[0x92] & 0xf;
  puVar2[0x1aa8] = cVar5;
  iVar3 = (*DAT_802001c8)(puVar2[0x1ab0] & 0xf);
  iVar3 = (*DAT_80200708)(2,*(byte *)(iVar3 + 0x6bdc) >> 1 & 0xf);
  in_pc = (code *)(*(uint *)(iVar3 + 0x734) & 0xfffffffe);
code_r0x80059c30:
  (*in_pc)();
  (*DAT_80200710)(6);
                    /* WARNING: Could not recover jumptable at 0x80059c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
