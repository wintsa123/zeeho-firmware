// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800370cc
// 地址：0x800370cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003710a) overlaps instruction at (ram,0x80037106)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x80037118) */
/* WARNING: Removing unreachable block (ram,0x8003711e) */
/* WARNING: Removing unreachable block (ram,0x80037134) */
/* WARNING: Removing unreachable block (ram,0x80037140) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800370cc(void)

{
  int extraout_v1;

  if ((DAT_80208373 != '\0') && (DAT_80208372 <= DAT_80208371)) {
    if ((DAT_80202e28 & 0x8000) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003ed6c,_DAT_80208378);
    }
    if (_DAT_80208378 % 3 == 0) {
      cRam0000068a = cRam0000068a + '\x01';
      FUN_80107070((uint)uRam0000068c * 100 + 0x8000 >> 0x10,cRam0000068a);
      if ((*(uint *)(extraout_v1 + 0x2e28) & 0x8000) == 0) {
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
        halt_unimplemented();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    _DAT_80208378 = _DAT_80208378 + 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0x80040000;
}
