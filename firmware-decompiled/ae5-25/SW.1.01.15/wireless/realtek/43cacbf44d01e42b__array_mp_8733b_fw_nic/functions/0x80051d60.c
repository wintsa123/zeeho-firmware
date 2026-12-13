// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80051d60
// 地址：0x80051d60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80051e58) */
/* WARNING: Removing unreachable block (ram,0x80051e6c) */
/* WARNING: Removing unreachable block (ram,0x80051e38) */
/* WARNING: Removing unreachable block (ram,0x80051e40) */
/* WARNING: Removing unreachable block (ram,0x80051e78) */

void FUN_80051d60(uint param_1,char param_2,uint param_3,char param_4)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (param_3 & 0xff) * 0x30;
  param_1 = param_1 & 0x7f;
  if (param_2 == '\x01') {
    if (0xb < param_1) {
      if (param_4 == '\0') {
        uVar5 = param_1 - 0xc & 0xff;
        puVar2 = &DAT_80203d90;
      }
      else {
        if (param_1 < 0x2c) goto LAB_80051e84;
        uVar5 = param_1 - 0x2c & 0xff;
        puVar2 = &DAT_80203d84;
      }
LAB_80051dfe:
      cVar4 = puVar2[uVar5];
      if ((cVar4 == ',') && (cVar4 = ',', param_4 == '\0')) {
        cVar4 = '\f';
      }
      iVar6 = -0x100;
      FUN_80051d10(cVar4);
      if (iVar6 == 0) {
        (&DAT_8020760c)[iVar1] = (&DAT_8020760c)[iVar1] & 0xe7;
      }
      goto LAB_80051e84;
    }
  }
  else if (0xb < param_1) {
    if (param_4 == '\0') {
      uVar5 = param_1 - 0xc & 0xff;
      puVar2 = &DAT_80203da4;
    }
    else {
      if (param_1 < 0x2c) goto LAB_80051e84;
      uVar5 = param_1 - 0x2c & 0xff;
      puVar2 = &DAT_80203d98;
    }
    goto LAB_80051dfe;
  }
  bVar3 = (&DAT_8020760c)[iVar1];
  FUN_80051d10();
  (&DAT_8020760c)[iVar1] = bVar3 & 0xe7;
LAB_80051e84:
                    /* WARNING: Could not recover jumptable at 0x80051e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
