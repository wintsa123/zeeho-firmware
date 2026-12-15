// 功能：功能未能确认；函数体调用了 FUN_ffffff800852b6c8、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff800852ffb0
// address: 0xffffff800852ffb0
// body: available
// range: 0xffffff800852ffb0-0xffffff800853011b inclusive
// range: 0xffffff8008530120-0xffffff8008530173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852ffb0(long param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_1 + 0x38);
  uVar8 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  if ((bVar3 >> 3 & 1) != 0) {
    lVar2 = lVar1 + (ulong)*(byte *)(param_1 + 0x36);
    FUN_ffffff800852b6c8(lVar2 + ((ulong)*(byte *)(lVar2 + 2) - 5),param_1,uVar8);
    bVar3 = *(byte *)(param_1 + 0x38) | 4;
    *(byte *)(param_1 + 0x38) = bVar3;
  }
  uVar9 = (uint)bVar3;
  if ((bVar3 >> 1 & 1) == 0) goto LAB_ffffff80085300ac;
  lVar2 = lVar1 + (ulong)*(byte *)(param_1 + 0x35);
  bVar3 = *(byte *)(lVar2 + 2);
  bVar4 = *(byte *)(lVar2 + 1);
  uVar9 = bVar3 + 3;
  uVar7 = (uint)bVar3;
  if ((uint)bVar3 == (uint)bVar4 || (uint)bVar3 < (uint)bVar4) {
    if (uVar9 <= bVar4) {
      uVar6 = (uint)bVar3;
      do {
        iVar5 = FUN_ffffff8008270110(param_1 + 0x30,lVar2 + (long)(int)uVar6 + -1,4);
        uVar7 = uVar6;
        if (iVar5 == 0) goto LAB_ffffff800853005c;
        uVar7 = uVar6 + 4;
        uVar9 = uVar6 + 7;
        if ((int)(uint)bVar4 < (int)uVar7) goto LAB_ffffff800853005c;
        uVar6 = uVar7;
      } while ((int)uVar9 <= (int)(uint)bVar4);
    }
LAB_ffffff8008530120:
    iVar5 = FUN_ffffff80084f9280();
    if (iVar5 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e6f08,s_ip_forward_options_ffffff8008705620);
    }
  }
  else {
LAB_ffffff800853005c:
    if ((int)(uint)bVar4 < (int)uVar9) goto LAB_ffffff8008530120;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 4;
    *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0x10) =
         *(undefined4 *)(param_1 + 0x30);
    FUN_ffffff800852b6c8(lVar2 + (long)(int)uVar7 + -1,param_1,uVar8);
    *(char *)(lVar2 + 2) = (char)uVar7 + '\x04';
  }
  uVar9 = (uint)*(byte *)(param_1 + 0x38);
  if ((*(byte *)(param_1 + 0x38) >> 5 & 1) != 0) {
    lVar1 = lVar1 + (ulong)*(byte *)(param_1 + 0x37);
    FUN_ffffff800852b6c8(lVar1 + ((ulong)*(byte *)(lVar1 + 2) - 9),param_1,uVar8);
    bVar3 = *(byte *)(param_1 + 0x38) | 4;
    *(byte *)(param_1 + 0x38) = bVar3;
    uVar9 = (uint)bVar3;
  }
LAB_ffffff80085300ac:
  if ((uVar9 >> 2 & 1) != 0) {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xfb;
    FUN_ffffff8008530198(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
  }
  return;
}

