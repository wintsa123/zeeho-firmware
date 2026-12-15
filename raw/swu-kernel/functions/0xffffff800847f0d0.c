// 功能：功能未能确认；函数体调用了 FUN_ffffff800828b4a8、FUN_ffffff8008377de8。
// rea decompile_all
// name: FUN_ffffff800847f0d0
// address: 0xffffff800847f0d0
// body: available
// range: 0xffffff800847f0d0-0xffffff800847f163 inclusive
// range: 0xffffff800847f168-0xffffff800847f227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800847f0d0(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0x1e8);
  lVar2 = *(long *)(param_1 + 0x1f0);
  uVar3 = *(uint *)(lVar1 + 0x2c0);
  uVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
  if (uVar4 <= uVar3) {
    uVar3 = uVar4;
  }
  local_4 = FUN_ffffff8008377de8(lVar1,0);
  if ((0 < local_4) && (lVar6 = FUN_ffffff800807b958(), (*(uint *)(lVar6 + 0x70) >> 9 & 1) != 0)) {
    FUN_ffffff80080a9d80(param_1 + 0x118,FUN_ffffff800847f0a0,&local_4,1);
    FUN_ffffff800807db78(local_4,lVar2 + 0x110);
    return;
  }
  if (0 < (int)uVar3) {
    lVar6 = 0;
    uVar4 = 0;
    do {
      while( true ) {
        if (*(long *)(param_1 + 0x120) == 0) {
          uVar8 = uVar4;
        }
        else {
          uVar8 = *(uint *)(*(long *)(param_1 + 0x120) + lVar6);
        }
        lVar6 = lVar6 + 4;
        iVar5 = FUN_ffffff800826f4f0(uVar8,param_1 + 0x110);
        if (iVar5 == 0) break;
        uVar7 = FUN_ffffff8008377de8(lVar1,uVar4);
        local_4 = (int)uVar7;
        if (local_4 < 1) break;
        uVar4 = uVar4 + 1;
        FUN_ffffff800807d970(uVar7,lVar2 + 0x110 + (&DAT_ffffff80089be8c8)[(int)uVar8]);
        if (uVar3 == uVar4) {
          return;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar3 != uVar4);
  }
  return;
}

