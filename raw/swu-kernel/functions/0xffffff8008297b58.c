// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008297b58
// address: 0xffffff8008297b58
// body: available
// range: 0xffffff8008297b58-0xffffff8008297bc3 inclusive
// range: 0xffffff8008297bc8-0xffffff8008297cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008297b58
               (long param_1,ulong param_2,uint param_3,undefined8 param_4,char param_5,uint param_6
               ,char param_7)

{
  code *pcVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_6;
  if (DAT_ffffff8008abdc20 == '\0') {
    uVar2 = 0xffffffff;
    DAT_ffffff8008abdc20 = '\x01';
    while( true ) {
      uVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar2 + 1));
      if (DAT_ffffff80089bda00 <= uVar2) break;
      *(uint *)(&DAT_ffffff8008981330 + (&DAT_ffffff80089be8c8)[uVar2]) = uVar2 * 0x61c88647 >> 0x1c
      ;
    }
  }
  if (param_6 == 0) {
    uVar8 = 0x10;
    *(undefined8 *)(param_1 + 0x10) = 0x10;
  }
  else {
    if (0x10 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008297cdc);
      (*pcVar1)();
    }
    *(ulong *)(param_1 + 0x10) = uVar8;
  }
  *(undefined8 *)(param_1 + 0x18) = param_4;
  *(ulong *)(param_1 + 8) = (ulong)param_3;
  if (param_7 != '\0') {
    *(uint *)(param_1 + 0x228) = *(uint *)(param_1 + 0x228) | 2;
  }
  if (param_5 == '\0') {
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = param_2 / uVar8;
    }
    *(ulong *)(param_1 + 0x20) = uVar7;
  }
  else {
    *(uint *)(param_1 + 0x228) = *(uint *)(param_1 + 0x228) | 1;
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = (param_2 * 3 >> 2) / uVar8;
    }
    *(ulong *)(param_1 + 0x20) = uVar7;
  }
  uVar6 = 0;
  puVar3 = (ulong *)(param_1 + 0x28);
  uVar4 = 0;
  do {
    uVar6 = uVar6 + 1;
    uVar2 = (int)uVar4 + (int)uVar7;
    uVar5 = (ulong)uVar2;
    *(undefined2 *)(puVar3 + 3) = 0;
    *(undefined2 *)((long)puVar3 + 0x1a) = 0;
    *puVar3 = uVar4;
    puVar3[1] = (ulong)(uVar2 - 1);
    puVar3[2] = uVar4;
    puVar3 = puVar3 + 4;
    uVar4 = uVar5;
  } while (uVar6 < uVar8);
  if (param_5 != '\0') {
    *(undefined2 *)(param_1 + 0x248) = 0;
    *(undefined2 *)(param_1 + 0x24a) = 0;
    *(ulong *)(param_1 + 0x230) = uVar5;
    *(ulong *)(param_1 + 0x238) = param_2;
    *(ulong *)(param_1 + 0x240) = uVar5;
  }
  return;
}

