// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801090ac
// 地址：0x801090ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010911c) overlaps instruction at (ram,0x80109118)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801090ac(undefined1 param_1)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (*DAT_80207578)(DAT_80207ee5);
  if (((int)uVar1 == (int)((ulonglong)uVar1 >> 0x20)) && ((DAT_8020453c & 0x7f) != 0)) {
    *_DAT_8003e3bc = 0;
    *_DAT_8003e348 = 2;
    DAT_80204541 = DAT_80204541 & 0xfd;
    DAT_80204545 = DAT_80204545 & 0xfd;
  }
  FUN_800331e8(param_1);
                    /* WARNING: Could not recover jumptable at 0x80109124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
