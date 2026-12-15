// 功能：功能未能确认；可见对 InstructionSynchronizationBarrier、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800800e898
// address: 0xffffff800800e898
// body: available
// range: 0xffffff800800e898-0xffffff800800ea7b inclusive
// range: 0xffffff800800ea80-0xffffff800800eac3 inclusive
// range: 0xffffff800800eac8-0xffffff800800eb0b inclusive
// range: 0xffffff800800eb10-0xffffff800800eb23 inclusive
// range: 0xffffff800800eb28-0xffffff800800eb5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800800e9d8) */
/* WARNING: Removing unreachable block (ram,0xffffff800800e970) */
/* WARNING: Removing unreachable block (ram,0xffffff800800e900) */
/* WARNING: Removing unreachable block (ram,0xffffff800800ea80) */
/* WARNING: Removing unreachable block (ram,0xffffff800800e944) */
/* WARNING: Removing unreachable block (ram,0xffffff800800e9b0) */
/* WARNING: Removing unreachable block (ram,0xffffff800800ea28) */

undefined8 FUN_ffffff800800e898(void)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  code *pcVar5;
  
  FUN_ffffff8008014090();
  lVar2 = tpidr_el1;
  if (DAT_ffffff8008a9f4b0 == '\0') {
    pcVar5 = (code *)(-0x7ff7979ca0 - DAT_ffffff80087f04c0);
    iVar1 = *(int *)(&DAT_ffffff8008978018 + lVar2);
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    DataSynchronizationBarrier(1,2,0);
    TLBI_VMALLE1();
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (DAT_ffffff80089c81f8 != 0x19) {
      uVar4 = tcr_el1;
      tcr_el1 = uVar4 & 0xffffffffffffffc0 | DAT_ffffff80089c81f8;
      InstructionSynchronizationBarrier();
    }
    if (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04c0 - DAT_ffffff80087f04b0)) |
        0xffffffc000000000) == 0xffffff8008ae1000) {
LAB_ffffff800800eb20:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800800eb24);
      (*pcVar5)();
    }
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    FUN_ffffff800801c2f0
              (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04c0 - DAT_ffffff80087f04b0)) &
               0x3fffffffff) + DAT_ffffff80087f04b0,&DAT_ffffff80089e4e10,DAT_ffffff80087f04c0);
    uVar3 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
    (*pcVar5)(iVar1,uVar3,-0x7ff751f000 - DAT_ffffff80087f04c0);
    lVar2 = sp_el0;
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    DataSynchronizationBarrier(1,2,0);
    TLBI_VMALLE1();
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (DAT_ffffff80089c81f8 != 0x19) {
      uVar4 = tcr_el1;
      tcr_el1 = uVar4 & 0xffffffffffffffc0 | 0x19;
      InstructionSynchronizationBarrier();
    }
    if (*(undefined **)(lVar2 + 0x360) != &DAT_ffffff80089e4e10) {
      uVar4 = *(ulong *)(*(undefined **)(lVar2 + 0x360) + 0x40);
      if (uVar4 == 0xffffff8008ae1000) goto LAB_ffffff800800eb20;
      ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
      InstructionSynchronizationBarrier();
      if ((uVar4 >> 0x26 & 1) == 0) {
        FUN_ffffff800801c2f0(uVar4 - DAT_ffffff80087f04c0);
      }
      else {
        FUN_ffffff800801c2f0((uVar4 & 0x3fffffffff) + DAT_ffffff80087f04b0);
      }
    }
    if (iVar1 == 0) {
      DAT_ffffff8008a9f4b0 = '\x01';
    }
  }
  return 0;
}

