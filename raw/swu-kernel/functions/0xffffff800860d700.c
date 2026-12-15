// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cc840、FUN_ffffff8008609e18。
// rea decompile_all
// name: FUN_ffffff800860d700
// address: 0xffffff800860d700
// body: available
// range: 0xffffff800860d700-0xffffff800860d85b inclusive
// range: 0xffffff800860d860-0xffffff800860d8d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800860d700(long param_1)

{
  undefined4 uVar1;
  short sVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 local_8 [8];
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x308) == 0) {
    return 0;
  }
  sVar2 = *(short *)(param_1 + 0x2fc);
  if (sVar2 == 1) {
    local_8._0_3_ = 0x1602;
    uVar9 = 1;
  }
  else {
    if (sVar2 == 0) {
      local_8._0_3_ = 0x1602;
      uVar9 = 0;
      lVar3 = FUN_ffffff80084cc840(0x26,0x2080020,0,0xffffffff);
      goto joined_r0xffffff800860d890;
    }
    if (sVar2 != 3) {
      return 0;
    }
    uVar9 = 2;
    FUN_ffffff8008609e18(local_8);
  }
  lVar3 = FUN_ffffff80084cc840(0x26,0x2080020,0,0xffffffff);
joined_r0xffffff800860d890:
  if (lVar3 == 0) {
    return 0;
  }
  *(int *)(lVar3 + 0xb8) = *(int *)(lVar3 + 0xb8) + 8;
  *(long *)(lVar3 + 200) = *(long *)(lVar3 + 200) + 8;
  uVar1 = *(undefined4 *)(param_1 + 0x308);
  uVar10 = *(undefined8 *)(param_1 + 0x300);
  puVar4 = (undefined4 *)FUN_ffffff80084cdec8(lVar3,4);
  *puVar4 = uVar1;
  puVar5 = (undefined2 *)FUN_ffffff80084cdec8(lVar3,2);
  *puVar5 = uVar9;
  puVar5 = (undefined2 *)FUN_ffffff80084cdec8(lVar3,3);
  *puVar5 = local_8._0_2_;
  *(undefined1 *)(puVar5 + 1) = local_8[2];
  puVar6 = (uint *)FUN_ffffff80084cdec8(lVar3,4);
  *puVar6 = (uint)uVar10 & 1;
  puVar7 = (undefined1 *)FUN_ffffff80084cdec8(lVar3,1);
  *puVar7 = 0x10;
  puVar8 = (undefined8 *)FUN_ffffff80084cdec8(lVar3,0x10);
  uVar10 = *(undefined8 *)(param_1 + 0x314);
  *puVar8 = *(undefined8 *)(param_1 + 0x30c);
  puVar8[1] = uVar10;
  uVar10 = FUN_ffffff8008099c60(0);
  *(undefined8 *)(lVar3 + 0x10) = uVar10;
  puVar5 = (undefined2 *)FUN_ffffff80084d0e60(lVar3,6);
  *puVar5 = 0xe;
  if (*(long *)(param_1 + 0x2d0) == 0) {
    puVar5[1] = 0xffff;
  }
  else {
    puVar5[1] = *(undefined2 *)(*(long *)(param_1 + 0x2d0) + 0x48);
  }
  puVar5[2] = (short)*(undefined4 *)(lVar3 + 0x78) + -6;
  return lVar3;
}

