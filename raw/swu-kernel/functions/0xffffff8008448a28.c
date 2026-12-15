// 功能：功能未能确认；通过 lVar5 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008448a28
// address: 0xffffff8008448a28
// body: available
// range: 0xffffff8008448a28-0xffffff8008448b4b inclusive
// range: 0xffffff8008448b50-0xffffff8008448bf3 inclusive
// range: 0xffffff8008448bf8-0xffffff8008448cdb inclusive
// range: 0xffffff8008448ce0-0xffffff8008448d2b inclusive
// range: 0xffffff8008448d30-0xffffff8008448d4b inclusive
// range: 0xffffff8008448d50-0xffffff8008448d7b inclusive
// range: 0xffffff8008448d80-0xffffff8008448de3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ffffff8008448a28(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_2 + 0x100);
  if ((*(int *)(param_1 + 0x7f8) == 1) || (*(int *)(param_1 + 0x7fc) == 1)) {
    uVar3 = 0x180;
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xcc) = *(undefined4 *)(param_1 + 0x7e8);
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xd0) = *(undefined4 *)(param_1 + 0x7ec);
    if (0x1638 < *(ulong *)(param_1 + 0x7f0)) {
      uVar3 = 0x180;
      if (*(int *)(param_1 + 0xb8) == 2) {
        uVar3 = 0x40180;
      }
    }
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x14) = uVar3;
    lVar4 = (**(code **)(*(long *)(param_2 + 0xf8) + 0x20))(*(long *)(param_2 + 0xf8),0);
    if (*(int *)(param_1 + 0x7f8) == 1) {
      *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) | 0xc0000000;
      *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) | 0x20000000;
      *(uint *)(lVar4 + 0xe8) =
           *(uint *)(lVar4 + 0xe8) & 0xf0000000 | *(uint *)(param_1 + 0x800) & 0xfffffff;
    }
    else if (*(int *)(param_1 + 0x7fc) == 1) {
      *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) & 0x3fffffff | 0x40000000;
      *(uint *)(lVar4 + 0xec) = *(uint *)(lVar4 + 0xec) & 0xffffff8f;
      *(uint *)(lVar4 + 0xec) = *(uint *)(lVar4 + 0xec) & 0xfffffff8 | 5;
    }
  }
  else if (*(int *)(param_1 + 0x7a4) == 1) {
    uVar3 = 0x180;
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xcc) = *(undefined4 *)(param_1 + 0x7e8);
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xd0) = *(undefined4 *)(param_1 + 0x7ec);
    if (0x1638 < *(ulong *)(param_1 + 0x7f0)) {
      uVar3 = 0x180;
      if (*(int *)(param_1 + 0xb8) == 2) {
        uVar3 = 0x40180;
      }
    }
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x14) = uVar3;
  }
  if (*(char *)(param_1 + 0x838) == '\x01') {
    uVar3 = 0x180;
    if (0x1638 < *(ulong *)(param_1 + 0x7f0)) {
      uVar3 = 0x180;
      if (*(int *)(param_1 + 0xb8) - 2U < 2) {
        uVar3 = 0x40180;
      }
    }
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x14) = uVar3;
    lVar4 = (**(code **)(*(long *)(param_2 + 0xf8) + 0x20))(*(long *)(param_2 + 0xf8),0);
    *(undefined4 *)(lVar4 + 0xc4) = *(undefined4 *)(param_1 + 0x804);
    *(uint *)(lVar4 + 200) =
         *(uint *)(lVar4 + 200) & 0xffff0000 | (uint)*(ushort *)(param_1 + 0x808);
    *(uint *)(lVar4 + 200) =
         *(uint *)(lVar4 + 200) & 0xffff | (uint)*(ushort *)(param_1 + 0x80c) << 0x10;
    *(uint *)(lVar4 + 0xec) =
         *(uint *)(lVar4 + 0xec) & 0xffffff80 |
         *(uint *)(lVar4 + 0xec) & 0xf | (*(uint *)(param_1 + 0x834) & 7) << 4;
    *(uint *)(lVar4 + 0xec) = *(uint *)(lVar4 + 0xec) & 0xfffffff8 | *(uint *)(param_1 + 0x834) & 7;
    *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) | 0x20000000;
    *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) & 0xefffffff;
    if (*(int *)(param_1 + 0x834) - 2U < 2) {
      *(uint *)(lVar4 + 0xe8) =
           *(uint *)(lVar4 + 0xe8) & 0x3fffffff | *(int *)(param_1 + 0x834) << 0x1e;
    }
    else {
      *(uint *)(lVar4 + 0xe8) = *(uint *)(lVar4 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)(lVar4 + 0xe8) =
         *(uint *)(lVar4 + 0xe8) & 0xf0000000 | *(uint *)(param_1 + 0x800) & 0xfffffff;
    *(uint *)(lVar4 + 0xcc) =
         *(uint *)(lVar4 + 0xcc) & 0xffff0000 | (uint)*(ushort *)(param_1 + 0x810);
    *(uint *)(lVar4 + 0xcc) =
         *(uint *)(lVar4 + 0xcc) & 0xffff | (uint)*(ushort *)(param_1 + 0x814) << 0x10;
  }
  lVar4 = (**(code **)(*(long *)(param_2 + 0xf8) + 0x20))(*(long *)(param_2 + 0xf8),1);
  *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) | 0x7c;
  *(int *)(_DAT_ffffff8008ad2450 + 0x2c) =
       ((int)*(undefined8 *)(param_1 + 0x30) - (int)*(undefined8 *)(param_1 + 0x10)) * 8;
  *(int *)(_DAT_ffffff8008ad2450 + 0x30) = *(int *)(param_1 + 0x38) << 3;
  uVar1 = (**(code **)(lVar5 + 0x20))(lVar5,*(undefined8 *)(param_1 + 0x10));
  *(uint *)(_DAT_ffffff8008ad2450 + 0x28) = uVar1 & 0xffffff0 | uVar1 >> 0x1c | 0x70000000;
  *(undefined1 *)(_DAT_ffffff8008ad2450 + 0x18) = 0xe;
  iVar2 = (**(code **)(*(long *)(param_2 + 0xf8) + 8))(*(long *)(param_2 + 0xf8));
  if (iVar2 < 1) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d5e78,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_JpegHwDec_ffffff80086fa170,
               0x292);
    lVar5 = (**(code **)(*(long *)(param_2 + 0xf8) + 0x20))(*(long *)(param_2 + 0xf8),1);
    *(uint *)(lVar5 + 0x1c) = *(uint *)(lVar5 + 0x1c) | 0xf;
  }
  else {
    lVar5 = (**(code **)(*(long *)(param_2 + 0xf8) + 0x20))(*(long *)(param_2 + 0xf8),1);
    *(uint *)(lVar5 + 0x1c) = *(uint *)(lVar5 + 0x1c) | 0xf;
  }
  return 0 < iVar2;
}

