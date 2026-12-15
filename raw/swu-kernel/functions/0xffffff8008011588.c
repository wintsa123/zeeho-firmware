// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff800826f480。
// rea decompile_all
// name: FUN_ffffff8008011588
// address: 0xffffff8008011588
// body: available
// range: 0xffffff8008011588-0xffffff8008011713 inclusive
// range: 0xffffff8008011718-0xffffff80080117a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008011588(uint param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar4 = (ulong)param_1;
  FUN_ffffff8008014090();
  lVar5 = uVar4 * 0x20;
  if (*(int *)(lVar5 + -0x7ff75608e8) == -1) {
    uVar6 = mpidr_el1;
    uVar2 = (uint)uVar6;
    if ((uVar2 >> 0x1e & 1) != 0) {
      return;
    }
    uVar1 = (uint)((ulong)uVar6 >> 8);
    uVar8 = (uint)((ulong)uVar6 >> 0x10);
    uVar7 = (uint)((ulong)uVar6 >> 0x20);
    if ((uVar2 >> 0x18 & 1) == 0) {
      *(undefined4 *)(lVar5 + -0x7ff75608f0) = 0xffffffff;
      *(uint *)(lVar5 + -0x7ff75608ec) = uVar2 & 0xff;
      *(uint *)(lVar5 + -0x7ff75608e8) = (uVar8 & 0xff) << 8 | (uVar7 & 0xff) << 0x10 | uVar1 & 0xff
      ;
    }
    else {
      *(uint *)(lVar5 + -0x7ff75608f0) = uVar2 & 0xff;
      *(uint *)(lVar5 + -0x7ff75608ec) = uVar1 & 0xff;
      *(uint *)(lVar5 + -0x7ff75608e8) = (uVar7 & 0xff) << 8 | uVar8 & 0xff;
    }
  }
  uVar2 = 0xffffffff;
  lVar5 = uVar4 * 0x20;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar2 + 1));
    uVar9 = -(uVar3 >> 0x1f & 1) & 0xffffffe000000000 | (uVar3 & 0xffffffff) << 5;
    uVar2 = (uint)uVar3;
    if (DAT_ffffff80089bda00 <= (int)uVar2) break;
    if (*(int *)(lVar5 + -0x7ff75608e8) == *(int *)(uVar9 - 0x7ff75608e8)) {
      FUN_ffffff800826f480(uVar4,uVar9 - 0x7ff75608d8);
      if (param_1 == uVar2) {
        if (*(int *)(lVar5 + -0x7ff75608ec) == *(int *)(uVar9 - 0x7ff75608ec)) {
          FUN_ffffff800826f480(uVar4,uVar9 - 0x7ff75608e0);
        }
      }
      else {
        FUN_ffffff800826f480(uVar3 & 0xffffffff,lVar5 + -0x7ff75608d8);
        if (*(int *)(uVar9 - 0x7ff75608ec) == *(int *)(lVar5 + -0x7ff75608ec)) {
          FUN_ffffff800826f480(uVar4,uVar9 - 0x7ff75608e0);
          FUN_ffffff800826f480(uVar3 & 0xffffffff,lVar5 + -0x7ff75608e0);
        }
      }
    }
  }
  lVar5 = *(long *)((long)(int)param_1 * 0x40 + -0x7ff755cb80);
  if (lVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087848b8,uVar4);
    uVar6 = 0x400;
  }
  else {
    uVar2 = *(int *)(lVar5 + 0x10) - 1;
    uVar6 = *(undefined8 *)
             (*(long *)(lVar5 + 0x18) +
             (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4));
  }
  *(undefined8 *)(&DAT_ffffff800897c870 + (&DAT_ffffff80089be8c8)[uVar4]) = uVar6;
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008784a10,uVar4,
             *(undefined8 *)(&DAT_ffffff800897c870 + (&DAT_ffffff80089be8c8)[(int)param_1]));
  return;
}

