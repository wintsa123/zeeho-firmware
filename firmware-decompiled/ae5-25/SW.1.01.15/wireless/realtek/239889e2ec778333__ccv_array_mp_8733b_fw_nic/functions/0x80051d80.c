// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80051d80
// 地址：0x80051d80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80051e78) */
/* WARNING: Removing unreachable block (ram,0x80051e8c) */
/* WARNING: Removing unreachable block (ram,0x80051e58) */
/* WARNING: Removing unreachable block (ram,0x80051e60) */
/* WARNING: Removing unreachable block (ram,0x80051e98) */

void FUN_80051d80(uint param_1,char param_2,uint param_3,char param_4)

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
        puVar2 = &DAT_80203dac;
      }
      else {
        if (param_1 < 0x2c) goto LAB_80051ea4;
        uVar5 = param_1 - 0x2c & 0xff;
        puVar2 = &DAT_80203da0;
      }
LAB_80051e1e:
      cVar4 = puVar2[uVar5];
      if ((cVar4 == ',') && (cVar4 = ',', param_4 == '\0')) {
        cVar4 = '\f';
      }
      iVar6 = -0x100;
      FUN_80051d30(cVar4);
      if (iVar6 == 0) {
        (&DAT_80207624)[iVar1] = (&DAT_80207624)[iVar1] & 0xe7;
      }
      goto LAB_80051ea4;
    }
  }
  else if (0xb < param_1) {
    if (param_4 == '\0') {
      uVar5 = param_1 - 0xc & 0xff;
      puVar2 = &DAT_80203dc0;
    }
    else {
      if (param_1 < 0x2c) goto LAB_80051ea4;
      uVar5 = param_1 - 0x2c & 0xff;
      puVar2 = &DAT_80203db4;
    }
    goto LAB_80051e1e;
  }
  bVar3 = (&DAT_80207624)[iVar1];
  FUN_80051d30();
  (&DAT_80207624)[iVar1] = bVar3 & 0xe7;
LAB_80051ea4:
                    /* WARNING: Could not recover jumptable at 0x80051eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
