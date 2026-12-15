// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x344 处的操作。
// rea decompile_all
// name: FUN_ffffff80083fa610
// address: 0xffffff80083fa610
// body: available
// range: 0xffffff80083fa610-0xffffff80083fa76b inclusive
// range: 0xffffff80083fa770-0xffffff80083fa7d3 inclusive
// range: 0xffffff80083fa7d8-0xffffff80083fa81b inclusive
// range: 0xffffff80083fa820-0xffffff80083fa827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_ffffff80083fa610(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff80083fa5a0(param_1);
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x344) = 0;
    if (*(int *)(param_1 + 0x34c) != 1) {
      uVar1 = FUN_ffffff80083fbc38
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),0);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if ((uVar1 >> 8 & 1) == 0) {
        *(undefined4 *)(param_1 + 0x328) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x328) = 1;
      }
      if ((uVar1 >> 6 & 1) == 0) {
        if ((uVar1 >> 0xd & 1) == 0) {
          *(undefined4 *)(param_1 + 0x324) = 10;
        }
        else {
          *(undefined4 *)(param_1 + 0x324) = 100;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x324) = 1000;
      }
      *(undefined4 *)(param_1 + 0x32c) = 0;
      *(undefined4 *)(param_1 + 0x330) = 0;
      return 0;
    }
    if ((*(uint *)(param_1 + 0x33c) & 0x30) == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = FUN_ffffff80083fbc38
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),10);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar3 = FUN_ffffff80083fbc38
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),9);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar3 = uVar1 & uVar3 << 2;
      uVar4 = (uVar1 >> 10 & 1) << 4;
      uVar2 = uVar4 | 0x20;
      if ((uVar1 & 0x800) == 0) {
        uVar2 = uVar4;
      }
      *(uint *)(param_1 + 0x344) = uVar2;
    }
    uVar2 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),5);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar4 = uVar2 >> 5 & 1;
    uVar1 = uVar4 | 2;
    if ((uVar2 & 0x40) == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 | 4;
    if ((uVar2 & 0x80) == 0) {
      uVar4 = uVar1;
    }
    uVar1 = uVar4 | 8;
    if ((uVar2 & 0x100) == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 | 0x2000;
    if ((uVar2 & 0x400) == 0) {
      uVar4 = uVar1;
    }
    uVar1 = uVar4 | 0x4000;
    if ((uVar2 & 0x800) == 0) {
      uVar1 = uVar4;
    }
    *(uint *)(param_1 + 0x344) = *(uint *)(param_1 + 0x344) | (uVar2 >> 0xe & 1) << 6 | uVar1;
    uVar1 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),4);
    if (-1 < (int)uVar1) {
      *(undefined4 *)(param_1 + 0x324) = 10;
      *(undefined4 *)(param_1 + 0x328) = 0;
      *(undefined4 *)(param_1 + 0x32c) = 0;
      *(undefined4 *)(param_1 + 0x330) = 0;
      if ((uVar3 & 0xc00) == 0) {
        uVar1 = uVar2 & uVar1;
        if ((uVar1 & 0x180) == 0) {
          uVar3 = uVar1 >> 6;
        }
        else {
          *(undefined4 *)(param_1 + 0x324) = 100;
          uVar3 = uVar1 >> 8;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x324) = 1000;
        uVar3 = uVar3 >> 0xb;
      }
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      *(uint *)(param_1 + 0x32c) = uVar2 >> 10 & 1;
      *(uint *)(param_1 + 0x330) = uVar2 >> 0xb & 1;
      *(undefined4 *)(param_1 + 0x328) = 1;
      return 0;
    }
  }
  return uVar1;
}

