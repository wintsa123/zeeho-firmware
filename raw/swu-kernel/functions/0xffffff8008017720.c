// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008a9f7b0 是否为空。
// rea decompile_all
// name: FUN_ffffff8008017720
// address: 0xffffff8008017720
// body: available
// range: 0xffffff8008017720-0xffffff800801781b inclusive
// range: 0xffffff8008017820-0xffffff800801787b inclusive
// range: 0xffffff8008017880-0xffffff8008017883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008017754) */
/* WARNING: Removing unreachable block (ram,0xffffff8008017830) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008017720(void)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  undefined *puVar7;
  
  lVar4 = tpidr_el1;
  lVar2 = sp_el0;
  uVar1 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar4);
  puVar7 = *(undefined **)(lVar2 + 0x360);
  ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
  InstructionSynchronizationBarrier();
  DataSynchronizationBarrier(1,2,0);
  TLBI_VMALLE1();
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (DAT_ffffff80089c81f8 != 0x19) {
    uVar6 = tcr_el1;
    tcr_el1 = uVar6 & 0xffffffffffffffc0 | 0x19;
    InstructionSynchronizationBarrier();
  }
  if (puVar7 != &DAT_ffffff80089e4e10) {
    uVar6 = *(ulong *)(puVar7 + 0x40);
    if (uVar6 == 0xffffff8008ae1000) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008017884);
      (*pcVar5)();
    }
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    if ((uVar6 >> 0x26 & 1) == 0) {
      FUN_ffffff800801c2f0
                (uVar6 - DAT_ffffff80087f04c0,puVar7,DAT_ffffff80087f04c0,DAT_ffffff80087f04c0);
    }
    else {
      FUN_ffffff800801c2f0
                ((uVar6 & 0x3fffffffff) + DAT_ffffff80087f04b0,puVar7,DAT_ffffff80087f04b0,
                 DAT_ffffff80087f04c0);
    }
  }
  uVar3 = sp_el0;
  FUN_ffffff8008005de8(uVar3);
  if (_DAT_ffffff8008a9f7b0 != (code *)0x0) {
    (*_DAT_ffffff8008a9f7b0)(uVar1);
  }
  if (DAT_ffffff80089bd890 == 0) {
    FUN_ffffff800800e2a0();
  }
  return;
}

