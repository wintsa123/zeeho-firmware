// 功能：功能未能确认；函数体调用了 FUN_ffffff80083bdb10、FUN_ffffff80083b1ee0。
// rea decompile_all
// name: FUN_ffffff80083bfbe8
// address: 0xffffff80083bfbe8
// body: available
// range: 0xffffff80083bfbe8-0xffffff80083bfc7b inclusive
// range: 0xffffff80083bfc80-0xffffff80083bfd1b inclusive
// range: 0xffffff80083bfd20-0xffffff80083bfd53 inclusive
// range: 0xffffff80083bfd58-0xffffff80083bfd63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083bfbe8(long *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  if (*(int *)(*param_1 + 0x744) - 6U < 2 || *(int *)(*param_1 + 0x744) == 4) {
    return param_2;
  }
  bVar2 = *(byte *)param_1[0x17];
  if (bVar2 < 0x43) {
    if ((bVar2 < 0x41) && (bVar2 != 0x28)) {
      if (bVar2 < 0x29) {
        if ((bVar2 != 8) && (bVar2 != 10)) {
          return param_2;
        }
      }
      else if (((bVar2 != 0x2f) && (bVar2 != 0x35)) && (bVar2 != 0x2a)) {
        return param_2;
      }
    }
  }
  else if (bVar2 != 0x8f) {
    if (bVar2 < 0x90) {
      if ((bVar2 != 0x88) && (bVar2 != 0x8a)) {
        if (bVar2 != 0x7f) {
          return param_2;
        }
        bVar2 = ((byte *)param_1[0x17])[9];
        if (bVar2 < 9) {
          return param_2;
        }
        if ((0xb < bVar2) && (bVar2 != 0xd)) {
          return param_2;
        }
      }
    }
    else if (bVar2 != 0xa8) {
      if (bVar2 < 0xa9) {
        if (bVar2 != 0x93) {
          return param_2;
        }
      }
      else if ((bVar2 != 0xaa) && (bVar2 != 0xaf)) {
        return param_2;
      }
    }
  }
  if (*(char *)((long)param_1 + 0x14a) == '\x03' && param_2 == 0x2002) {
    param_2 = 0x2002;
    lVar3 = *(long *)(*(long *)(param_1[0x1d] + 0xc0) + 0x3a8);
    uVar1 = *(int *)(lVar3 + 0x2fc) + 1;
    *(uint *)(lVar3 + 0x2fc) = uVar1;
    if (*(uint *)(lVar3 + 0x2f8) <= uVar1) {
      FUN_ffffff80083bdb10
                (&DAT_ffffff8008796c78,param_1,s_Medium_access_timeout_failure__O_ffffff80087c1aa8);
      FUN_ffffff80083b1ee0(*param_1,6);
      param_2 = 0x2003;
    }
  }
  return param_2;
}

