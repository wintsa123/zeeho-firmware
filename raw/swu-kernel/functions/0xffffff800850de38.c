// 功能：功能未能确认；可见将 0x69 写入 lVar4 偏移 0x1ac 处的操作。
// rea decompile_all
// name: FUN_ffffff800850de38
// address: 0xffffff800850de38
// body: available
// range: 0xffffff800850de38-0xffffff800850dec3 inclusive
// range: 0xffffff800850dec8-0xffffff800850df9b inclusive
// range: 0xffffff800850dfa0-0xffffff800850dfa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800850de38(long param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008ad7020);
  lVar4 = *(long *)(DAT_ffffff80089c0a48 + (ulong)*(byte *)(param_1 + 0x149) * 0x108 + 0xc0);
  if ((lVar4 == 0) || (lVar4 = lVar4 + -0x18, lVar4 == 0)) {
    iVar5 = 0;
  }
  else {
    uVar2 = param_3 - 1;
    uVar1 = param_3 + 0x3e;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    iVar5 = 0;
    do {
      if (param_1 == lVar4) {
        iVar3 = 0;
LAB_ffffff800850dec8:
        lVar4 = *(long *)(lVar4 + 0x18);
        iVar5 = iVar5 + iVar3;
      }
      else {
        iVar3 = 0;
        if ((((*(long *)(lVar4 + 0x30) != *(long *)(param_1 + 0x30)) ||
             (param_2 == *(int *)(lVar4 + 0x2a8))) || (*(uint *)(lVar4 + 700) <= uVar2)) ||
           ((1L << ((ulong)uVar2 & 0x3f) &
            *(ulong *)(*(long *)(lVar4 + 0x2c0) +
                      (-(ulong)((uint)((int)uVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(uint)((int)uVar1 >> 6) << 3))) == 0)) goto LAB_ffffff800850dec8;
        if (-param_4 == 0x69) {
          iVar3 = 1;
          if ((*(uint *)(lVar4 + 0x2b4) >> 3 & 1) != 0) goto LAB_ffffff800850dec8;
          *(undefined4 *)(lVar4 + 0x1ac) = 0x69;
          (**(code **)(lVar4 + 0x278))(lVar4);
        }
        else {
          *(int *)(lVar4 + 0x1ac) = -param_4;
          (**(code **)(lVar4 + 0x278))(lVar4);
        }
        lVar4 = *(long *)(lVar4 + 0x18);
      }
    } while ((lVar4 != 0) && (lVar4 = lVar4 + -0x18, lVar4 != 0));
  }
  FUN_ffffff8008684100(0xffffff8008ad7020);
  return iVar5;
}

