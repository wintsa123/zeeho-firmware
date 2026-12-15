// 功能：功能未能确认；函数体调用了 FUN_ffffff800846b7b0、FUN_ffffff800846e0c0。
// rea decompile_all
// name: FUN_ffffff8008471b28
// address: 0xffffff8008471b28
// body: available
// range: 0xffffff8008471b28-0xffffff8008471c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008471b28(undefined8 param_1,int param_2,long *param_3)

{
  uint uVar1;
  uint uVar3;
  uint uVar2;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff800846b7b0(param_1,&DAT_ffffff80087845c0,0);
  iVar4 = FUN_ffffff800846e0c0
                    (param_1,s_interrupts_extended_ffffff80087dae50,
                     s__interrupt_cells_ffffff80087dadf8,param_2,param_3);
  if (iVar4 == 0) {
LAB_ffffff8008471c2c:
    uVar5 = FUN_ffffff8008471700(uVar5,param_3);
  }
  else {
    lVar6 = FUN_ffffff800846b7b0
                      (param_1,s_Timer_broadcast_interrupts_ffffff80087847d8 + 0x10,&local_4);
    if (lVar6 != 0) {
      local_4 = local_4 >> 2;
      lVar7 = FUN_ffffff8008471640(param_1);
      if ((lVar7 != 0) &&
         (puVar8 = (uint *)FUN_ffffff800846b7b0(lVar7,s__interrupt_cells_ffffff80087dadf8,0),
         puVar8 != (uint *)0x0)) {
        uVar2 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        uVar3 = uVar2 >> 0x10 | uVar2 << 0x10;
        uVar2 = uVar3 + param_2 * uVar3;
        if (uVar2 <= local_4) {
          *param_3 = lVar7;
          *(uint *)(param_3 + 1) = uVar3;
          if (uVar3 != 0) {
            lVar7 = 0;
            do {
              uVar1 = *(uint *)(lVar6 + (ulong)(uVar2 - uVar3) * 4 + lVar7 * 4);
              iVar4 = (int)lVar7;
              lVar7 = lVar7 + 1;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              *(uint *)((long)param_3 + (long)iVar4 * 4 + 0xc) = uVar1 >> 0x10 | uVar1 << 0x10;
            } while (lVar7 != (ulong)(uVar3 - 1) + 1);
          }
          goto LAB_ffffff8008471c2c;
        }
      }
    }
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

