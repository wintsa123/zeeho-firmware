// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80084d8280
// address: 0xffffff80084d8280
// body: available
// range: 0xffffff80084d8280-0xffffff80084d8333 inclusive
// range: 0xffffff80084d8338-0xffffff80084d835b inclusive
// range: 0xffffff80084d8360-0xffffff80084d8383 inclusive
// range: 0xffffff80084d8388-0xffffff80084d83df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084d8280(long param_1,long param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte local_1;
  
  FUN_ffffff8008014090();
  uVar4 = (uint)*param_3;
  if ((*(uint *)(param_3 + 2) & 3) == 1) {
    return uVar4;
  }
  bVar1 = (byte)param_3[5];
  if (bVar1 != 0x11) {
    if (bVar1 < 0x12) {
      if (bVar1 != 2) {
        if (bVar1 != 6) {
          uVar3 = uVar4 + 8;
          if (bVar1 != 1) {
            uVar3 = uVar4;
          }
          return uVar3;
        }
        uVar3 = uVar4 + 0xc;
        if ((int)(param_4 - uVar3) < 1) {
          if (param_1 == 0) {
            return uVar4;
          }
          iVar2 = FUN_ffffff80084ca788(param_1,uVar3,&local_1,1);
          if (iVar2 < 0) {
            return uVar4;
          }
          pbVar5 = &local_1;
        }
        else {
          pbVar5 = (byte *)(param_2 + (ulong)uVar3);
          if (pbVar5 == (byte *)0x0) {
            return uVar4;
          }
        }
        uVar3 = (int)(*pbVar5 & 0xf0) >> 2;
        if (uVar3 < 0x14) {
          uVar3 = 0x14;
        }
        return uVar4 + uVar3;
      }
    }
    else if (bVar1 != 0x3a) {
      if (bVar1 < 0x3b) {
        uVar3 = uVar4 + 0xc;
        if (bVar1 != 0x21) {
          uVar3 = uVar4;
        }
        return uVar3;
      }
      if (bVar1 == 0x84) {
        return uVar4 + 0xc;
      }
      if (bVar1 != 0x88) {
        return uVar4;
      }
    }
  }
  return uVar4 + 8;
}

