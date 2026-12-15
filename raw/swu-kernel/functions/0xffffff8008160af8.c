// 功能：功能未能确认；通过 lVar3 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008160af8
// address: 0xffffff8008160af8
// body: available
// range: 0xffffff8008160af8-0xffffff8008160c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008160af8(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008ab5220);
  lVar5 = *(long *)(param_1 + 0x208);
  if (lVar5 == 0) {
    FUN_ffffff8008683fb8(0xffffff8008ab5220);
    lVar3 = FUN_ffffff8008379048(_DAT_ffffff8008ab5a20,*(undefined4 *)(param_1 + 0x44),auStack_4);
    if (lVar3 == 0) {
      return -6;
    }
    FUN_ffffff8008683b40(0xffffff8008ab5220);
    lVar5 = *(long *)(param_1 + 0x208);
    if (lVar5 == 0) {
      *(long *)(param_1 + 0x208) = lVar3;
      lVar5 = *(long *)(lVar3 + 0x50);
      *(long *)(lVar5 + 8) = param_1 + 0x1f8;
      *(long *)(param_1 + 0x1f8) = lVar5;
      *(long **)(param_1 + 0x200) = (long *)(lVar3 + 0x50);
      *(long *)(lVar3 + 0x50) = param_1 + 0x1f8;
      lVar6 = 0;
      lVar5 = lVar3;
    }
    else {
      lVar4 = FUN_ffffff80081606b0(lVar5);
      lVar6 = lVar3;
      if (lVar4 == 0) {
        FUN_ffffff8008683fb8(0xffffff8008ab5220);
        FUN_ffffff8008160ab8(lVar3);
        return -6;
      }
    }
    FUN_ffffff8008683fb8(0xffffff8008ab5220);
    FUN_ffffff8008160ab8(lVar6);
  }
  else {
    lVar3 = FUN_ffffff80081606b0(lVar5);
    if (lVar3 == 0) {
      FUN_ffffff8008683fb8(0xffffff8008ab5220);
      FUN_ffffff8008160ab8(0);
      return -6;
    }
    FUN_ffffff8008683fb8(0xffffff8008ab5220);
    FUN_ffffff8008160ab8(0);
  }
  if (((*(undefined8 **)(lVar5 + 0x48) == (undefined8 *)0x0) ||
      (cVar1 = FUN_ffffff80080abf30(**(undefined8 **)(lVar5 + 0x48)), cVar1 == '\0')) ||
     (lVar3 = *(long *)(lVar5 + 0x48), lVar3 == 0)) {
    iVar2 = -6;
  }
  else {
    if (*(undefined8 **)(param_2 + 0x28) != (undefined8 *)0x0) {
      FUN_ffffff80080ac0f8(**(undefined8 **)(param_2 + 0x28));
    }
    *(long *)(param_2 + 0x28) = lVar3;
    if (*(code **)(lVar3 + 0x60) == (code *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(lVar3 + 0x60))(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  FUN_ffffff8008160ab8(lVar5);
  return iVar2;
}

