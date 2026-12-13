// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_801043d4
// 地址：0x801043d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801043d4(char param_1,undefined1 param_2)

{
  undefined *puVar1;
  byte extraout_v1;
  int extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    FUN_80033fa4(param_2,0,DAT_8020453c & 0x7f);
    *_DAT_8003e3bc = *(undefined1 *)(extraout_v1_00 + 0x10);
    *_DAT_8003e348 = 2;
    if (DAT_80207578 == 0) {
      (*(code *)0x0)(DAT_80207ee5);
      func_0x8003b5bc(param_2);
      FUN_800334fc();
      DAT_80204542 = extraout_v1 & 0xfc;
      puVar1 = &DAT_80200000;
    }
    else {
      puVar1 = (undefined *)(*DAT_80207428)(0xc,1,param_2);
    }
    puVar1[0x4541] = puVar1[0x4541] & 0xfb;
    if ((DAT_80207ce8 & 1) != 0) {
      *_DAT_8003e344 = 0;
      *(undefined1 *)_DAT_8003e348 = 4;
    }
  }
  else {
    if (param_1 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_1 == '\x02') {
      FUN_80034204(param_2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x801044c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
