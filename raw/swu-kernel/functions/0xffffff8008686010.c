// 功能：功能未能确认；可见对 InstructionSynchronizationBarrier、UnkSytemRegRead 的调用。
// rea decompile_all
// name: FUN_ffffff8008686010
// address: 0xffffff8008686010
// body: available
// range: 0xffffff8008686010-0xffffff800868612f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_ffffff8008686010(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  spsel = 1;
  lVar3 = currentel;
  if (lVar3 != 8) {
    uVar7 = sctlr_el1;
    sctlr_el1 = uVar7 & 0xfffffffffcffffff;
    InstructionSynchronizationBarrier();
    auVar8._8_8_ = param_2;
    auVar8._0_8_ = 0xe11;
    return auVar8;
  }
  uVar7 = sctlr_el2;
  sctlr_el2 = uVar7 & 0xfffffffffdffffff;
  uVar7 = id_aa64mmfr1_el1;
  uVar7 = uVar7 >> 8 & 0xf;
  uVar5 = 0x30080000000;
  if (uVar7 != 0) {
    uVar5 = 0x488000000;
  }
  hcr_el2 = uVar5;
  InstructionSynchronizationBarrier();
  uVar2 = cnthctl_el2;
  cnthctl_el2 = uVar2 | 3;
  cntvoff_el2 = 0;
  uVar2 = id_aa64pfr0_el1;
  if ((uVar2 >> 0x18 & 0xf) != 0) {
    uVar2 = UnkSytemRegRead(3,4,0xc,9,5);
    UnkSytemRegWrite(3,4,0xc,9,5,uVar2 | 9);
    InstructionSynchronizationBarrier();
    uVar2 = UnkSytemRegRead(3,4,0xc,9,5);
    if ((uVar2 & 1) != 0) {
      UnkSytemRegWrite(3,4,0xc,0xb,0,0);
    }
  }
  uVar5 = midr_el1;
  uVar4 = mpidr_el1;
  vpidr_el2 = uVar5;
  vmpidr_el2 = uVar4;
  if (uVar7 == 0) {
    sctlr_el1 = 0x30d00800;
    cptr_el2 = 0x33ff;
  }
  hstr_el2 = 0;
  lVar3 = id_aa64dfr0_el1;
  uVar2 = (lVar3 << 0x34) >> 0x3c;
  uVar6 = uVar2;
  if (0 < (long)uVar2) {
    uVar6 = pmcr_el0;
    uVar6 = uVar6 >> 0xb & 0x1f;
  }
  uVar1 = 0;
  if (0 < (long)uVar2) {
    uVar1 = uVar6;
  }
  mdcr_el2 = uVar1;
  vttbr_el2 = 0;
  if (uVar7 == 0) {
    vbar_el2 = 0xffffff8008685000;
    spsr_el2 = 0x3c5;
    elr_el2 = unaff_x30;
    ExceptionReturn();
    auVar10._8_8_ = uVar4;
    auVar10._0_8_ = 0xe12;
    return auVar10;
  }
  InstructionSynchronizationBarrier();
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = 0xe12;
  return auVar9;
}

