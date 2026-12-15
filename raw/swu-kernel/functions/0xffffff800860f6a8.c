// 功能：功能未能确认；可见将 4 写入 lVar3 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800860f6a8
// address: 0xffffff800860f6a8
// body: available
// range: 0xffffff800860f6a8-0xffffff800860f873 inclusive
// range: 0xffffff800860f878-0xffffff800860f89b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800860f6a8(long param_1,uint param_2)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  if ((_DAT_ffffff8008adcc38 != 0) && (lVar3 = FUN_ffffff800860ca00(param_1,param_2), lVar3 != 0)) {
    FUN_ffffff800860dd98(2,lVar3,0,0);
    FUN_ffffff80084c9b70(lVar3);
  }
  if ((int)param_2 < 5) {
    uVar2 = *(ushort *)(param_1 + 0x48);
    lVar3 = FUN_ffffff80084cc840(0x10,0x2080020,0,0xffffffff);
    if (lVar3 != 0) {
      *(int *)(lVar3 + 0xb8) = *(int *)(lVar3 + 0xb8) + 8;
      *(long *)(lVar3 + 200) = *(long *)(lVar3 + 200) + 8;
      puVar4 = (undefined1 *)FUN_ffffff80084cdec8(lVar3,2);
      *puVar4 = 0xfd;
      puVar4[1] = 6;
      puVar5 = (undefined2 *)FUN_ffffff80084cdec8(lVar3,6);
      *puVar5 = 1;
      *(uint *)(puVar5 + 1) = param_2 & 0xffff | (uint)uVar2 << 0x10;
      *(byte *)(lVar3 + 0x2c) = *(byte *)(lVar3 + 0x2c) | 1;
      uVar6 = FUN_ffffff8008099c60(0);
      *(undefined8 *)(lVar3 + 0x10) = uVar6;
      *(undefined1 *)(lVar3 + 0x28) = 4;
      FUN_ffffff800860dba0(0,lVar3);
      FUN_ffffff80084c9b70(lVar3);
    }
    if (param_2 == 2) {
      FUN_ffffff8008683c80(0xffffff8008adcbf8);
      if ((_DAT_ffffff8008adcbf0 != 0) && (lVar3 = _DAT_ffffff8008adcbf0 + -0x68, lVar3 != 0)) {
        do {
          FUN_ffffff8008683b40(lVar3 + 0x88);
          if (param_1 == *(long *)(lVar3 + 0x2d0)) {
            *(undefined1 *)(lVar3 + 0x12) = 2;
            *(undefined4 *)(lVar3 + 0x1ac) = 0x20;
            *(undefined8 *)(lVar3 + 0x2d0) = 0;
            (**(code **)(lVar3 + 0x260))(lVar3);
            FUN_ffffff80083704c8(param_1 + 0xc50);
          }
          FUN_ffffff8008683fb8(lVar3 + 0x88);
          plVar1 = (long *)(lVar3 + 0x68);
          lVar3 = *plVar1 + -0x68;
        } while ((*plVar1 != 0) && (lVar3 != 0));
      }
      FUN_ffffff8008684100(0xffffff8008adcbf8);
      return;
    }
  }
  return;
}

