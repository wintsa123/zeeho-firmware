// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80103e30
// 地址：0x80103e30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103e30(void)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined1 in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e338 = *(undefined1 *)(in_v0 + 0x438a);
  *_DAT_8003e3bc = in_v1;
  *_DAT_8003e348 = 2;
  *(byte *)(in_v0 + 0x437d) = *(byte *)(in_v0 + 0x437d) & 0xed;
  if (((*(byte *)(in_v0 + 0x430a) & 1) == 0) && ((DAT_8020837c & 1) == 0)) {
    FUN_80033b5c();
  }
  if ((DAT_80204541 & 0x40) != 0) {
    if ((DAT_80204542 & 0x10) == 0) {
      if (DAT_8020454b == DAT_8020454a) {
        DAT_80204542 = DAT_80204542 | 0x10;
        func_0x8003b4dc();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else if (((((DAT_8020453d & 0xf) == 1) && (uVar1 = (uint)DAT_8020454b, DAT_8020454a != uVar1))
             && (uVar2 = func_0x8003b4b0(), uVar2 != uVar1)) && ((DAT_80204541 & 0x20) != 0)) {
      DAT_80204542 = DAT_80204542 & 0xef;
      func_0x8003b238();
      func_0x8003b1e4();
      puVar3 = (undefined *)func_0x8003b1c8();
      goto code_r0x80103f50;
    }
  }
  puVar3 = &DAT_80200000;
code_r0x80103f50:
  puVar3[0x45aa] = 1;
  puVar3[0x4541] = puVar3[0x4541] | 0x20;
  if (((DAT_802044d2 & 2) == 0) || ((DAT_8020837c & 2) == 0)) {
    DAT_80204541 = DAT_80204541 | 0x20;
  }
                    /* WARNING: Could not recover jumptable at 0x80103fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
