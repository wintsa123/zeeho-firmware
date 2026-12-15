// 功能：功能未能确认；可见对 UnkSytemRegRead 的调用。
// rea decompile_all
// name: FUN_ffffff800800dd90
// address: 0xffffff800800dd90
// body: available
// range: 0xffffff800800dd90-0xffffff800800df4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800800dd90(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  uVar3 = cntfrq_el0;
  *(int *)(param_1 + 0x2fc) = (int)uVar3;
  uVar5 = ctr_el0;
  *(int *)(param_1 + 0x2f8) = (int)uVar5;
  uVar3 = dczid_el0;
  *(int *)(param_1 + 0x300) = (int)uVar3;
  uVar3 = midr_el1;
  *(int *)(param_1 + 0x304) = (int)uVar3;
  uVar3 = revidr_el1;
  *(int *)(param_1 + 0x308) = (int)uVar3;
  uVar3 = id_aa64dfr0_el1;
  *(undefined8 *)(param_1 + 0x310) = uVar3;
  uVar3 = id_aa64dfr1_el1;
  *(undefined8 *)(param_1 + 0x318) = uVar3;
  uVar3 = id_aa64isar0_el1;
  *(undefined8 *)(param_1 + 800) = uVar3;
  uVar3 = id_aa64isar1_el1;
  *(undefined8 *)(param_1 + 0x328) = uVar3;
  uVar3 = id_aa64mmfr0_el1;
  *(undefined8 *)(param_1 + 0x330) = uVar3;
  uVar3 = id_aa64mmfr1_el1;
  *(undefined8 *)(param_1 + 0x338) = uVar3;
  uVar3 = UnkSytemRegRead(3,0,0,7,2);
  *(undefined8 *)(param_1 + 0x340) = uVar3;
  uVar7 = id_aa64pfr0_el1;
  *(ulong *)(param_1 + 0x348) = uVar7;
  uVar3 = id_aa64pfr1_el1;
  *(undefined8 *)(param_1 + 0x350) = uVar3;
  if ((uVar7 & 0xf) == 2) {
    uVar3 = id_dfr0_el1;
    *(int *)(param_1 + 0x358) = (int)uVar3;
    uVar3 = id_isar0_el1;
    *(int *)(param_1 + 0x35c) = (int)uVar3;
    uVar3 = id_isar1_el1;
    *(int *)(param_1 + 0x360) = (int)uVar3;
    uVar3 = id_isar2_el1;
    *(int *)(param_1 + 0x364) = (int)uVar3;
    uVar3 = id_isar3_el1;
    *(int *)(param_1 + 0x368) = (int)uVar3;
    uVar3 = id_isar4_el1;
    *(int *)(param_1 + 0x36c) = (int)uVar3;
    uVar3 = id_isar5_el1;
    *(int *)(param_1 + 0x370) = (int)uVar3;
    uVar3 = id_mmfr0_el1;
    *(int *)(param_1 + 0x374) = (int)uVar3;
    uVar3 = id_mmfr1_el1;
    *(int *)(param_1 + 0x378) = (int)uVar3;
    uVar3 = id_mmfr2_el1;
    *(int *)(param_1 + 0x37c) = (int)uVar3;
    uVar3 = id_mmfr3_el1;
    *(int *)(param_1 + 0x380) = (int)uVar3;
    uVar3 = id_pfr0_el1;
    *(int *)(param_1 + 900) = (int)uVar3;
    uVar3 = id_pfr1_el1;
    *(int *)(param_1 + 0x388) = (int)uVar3;
    uVar3 = mvfr0_el1;
    *(int *)(param_1 + 0x38c) = (int)uVar3;
    uVar3 = mvfr1_el1;
    *(int *)(param_1 + 0x390) = (int)uVar3;
    uVar3 = mvfr2_el1;
    *(int *)(param_1 + 0x394) = (int)uVar3;
  }
  uVar7 = uVar5 >> 0xe & 3;
  iVar6 = (int)uVar7;
  lVar4 = tpidr_el1;
  uVar1 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar4);
  if (((iVar6 != 3) &&
      (uVar5 = FUN_ffffff800800fee0(1), iVar2 = 0x10 << (ulong)((uint)uVar5 & 7),
      0x1000 < iVar2 + ((uint)(uVar5 >> 0xd) & 0x7fff) * iVar2 || iVar6 != 2)) &&
     (FUN_ffffff800826f480(0,&DAT_ffffff8008a9f108), iVar6 == 1)) {
    FUN_ffffff800826f480(uVar7,&DAT_ffffff8008a9f108);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008783720,(&PTR_PTR_ffffff8008693788)[uVar7],uVar1);
  return;
}

