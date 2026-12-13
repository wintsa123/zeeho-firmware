// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_801006d8
// 地址：0x801006d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x80100bd2) overlaps instruction at (ram,0x80100bce)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801006d8(void)

{
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;

  *_DAT_8003e2b0 = 0x800306d9;
  iVar1 = FUN_80038d88();
  if (*(int *)(iVar1 + 0x20c) != 0) {
    FUN_80038e4c();
    func_0x800399ec();
    FUN_80039988();
    FUN_80038e50();
    FUN_80038e54();
    FUN_80038e58();
    FUN_80038e5c();
    FUN_80039978();
    FUN_80039958();
    FUN_80038e60();
    FUN_80038e64();
  }
  iVar1 = FUN_80038e68();
  if (*(int *)(iVar1 + 0x210) != 0) {
    FUN_800398d4();
    FUN_80038e6c();
    FUN_80039128(0);
    FUN_80039128(1);
    FUN_80039128(2);
    FUN_80039128(3);
    FUN_80039128(4);
    FUN_80038e70(0);
    FUN_80038e70(1);
    FUN_80038e70(2);
    FUN_80038e70(3);
    FUN_80038e70(4);
    FUN_80038e88(0);
    FUN_80038e88(1);
    FUN_80038e88(2);
    FUN_80038e88(3);
    FUN_80038e88(4);
    FUN_80038e8c(0);
    FUN_80038e8c(1);
    FUN_80038e8c(2);
    FUN_80038e8c(3);
    FUN_80038e8c(4);
    FUN_800394d0(0);
    FUN_80039530(0);
    if ((*(uint *)(extraout_v1 + 0x210) & 0x8000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((_DAT_8003e350 & DAT_80200210) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((_DAT_8003e354 & DAT_80200210) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x40) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x80) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x100) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x200) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x400) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((DAT_80200210 & 0x800) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_80038e90();
    FUN_80038f48();
  }
  iVar1 = FUN_800394c0();
  if (*(int *)(iVar1 + 0x214) != 0) {
    FUN_800394d0(1);
    FUN_80039530(1);
    FUN_800394d0(2);
    FUN_80039530(2);
    FUN_800394d0(3);
    FUN_80039530(3);
    FUN_800394d0(4);
    FUN_80039530(4);
    **(undefined4 **)(extraout_v1_00 + -0x1d50) = 0x800306da;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
