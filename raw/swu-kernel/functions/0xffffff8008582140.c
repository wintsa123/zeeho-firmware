// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cd3d0、FUN_ffffff80084ccbc8。
// rea decompile_all
// name: FUN_ffffff8008582140
// address: 0xffffff8008582140
// body: available
// range: 0xffffff8008582140-0xffffff800858232b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008582140(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_2 + 0x4f) != '\x04') {
    return -0x16;
  }
  uVar8 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
  if (uVar8 < 0x14) {
    if (*(uint *)(param_2 + 0x78) < 0x14) {
      return -0x16;
    }
    lVar9 = FUN_ffffff80084cd3d0(param_2,0x14 - uVar8);
    if (lVar9 == 0) {
      return -0x16;
    }
  }
  if ((*(byte *)(param_2 + 0x86) & 1) != 0) {
    lVar9 = *(long *)(param_2 + 0xc0);
    if ((*(uint *)(lVar9 + (ulong)*(uint *)(param_2 + 0xbc) + 0x20) & 0xffff) == 1)
    goto LAB_ffffff80085821dc;
    iVar7 = FUN_ffffff80084ccbc8(param_2,0,0,0x2080020);
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  lVar9 = *(long *)(param_2 + 0xc0);
LAB_ffffff80085821dc:
  bVar2 = *(byte *)(param_1 + 0xd1);
  if ((bVar2 >> 1 & 1) != 0) {
    lVar9 = lVar9 + (ulong)*(ushort *)(param_2 + 0xb2);
    uVar4 = *(byte *)(param_2 + 0x4d) & 0xfffffffc | *(byte *)(lVar9 + 1) & 3;
    uVar8 = (uint)*(byte *)(lVar9 + 1) +
            ((uint)(byte)(*(ushort *)(lVar9 + 10) >> 8) | (*(ushort *)(lVar9 + 10) & 0xff) << 8);
    if (uVar8 + 1 >> 0x10 != 0) {
      uVar8 = uVar8 + 1 & 0xffff;
    }
    uVar8 = uVar8 - uVar4;
    *(char *)(lVar9 + 1) = (char)uVar4;
    iVar7 = uVar8 + (uVar8 >> 0x10);
    *(ushort *)(lVar9 + 10) = (short)iVar7 * 0x100 | (ushort)((uint)iVar7 >> 8) & 0xff;
    bVar2 = *(byte *)(param_1 + 0xd1);
    lVar9 = *(long *)(param_2 + 0xc0);
  }
  if (((bVar2 & 1) == 0) && ((*(byte *)(param_2 + 0x4d) & 3) == 3)) {
    lVar1 = lVar9 + (ulong)*(ushort *)(param_2 + 0xb2);
    uVar8 = *(byte *)(lVar1 + 1) + 1;
    if ((uVar8 >> 1 & 1) != 0) {
      uVar8 = (uVar8 * 0x100 & 0x300) + 0xfbff + (uint)*(ushort *)(lVar1 + 10);
      *(byte *)(lVar1 + 1) = *(byte *)(lVar1 + 1) | 3;
      if (0xfffe < uVar8) {
        uVar8 = uVar8 + 1;
      }
      *(short *)(lVar1 + 10) = (short)uVar8;
      lVar9 = *(long *)(param_2 + 0xc0);
    }
  }
  uVar3 = *(ushort *)(param_2 + 0xb6);
  sVar5 = (short)*(undefined8 *)(param_2 + 200) - (short)lVar9;
  *(short *)(param_2 + 0xb4) = sVar5;
  if (uVar3 == 0xffff) {
    return 0;
  }
  uVar6 = sVar5 - *(short *)(param_2 + 0x80);
  *(ushort *)(param_2 + 0xb6) = uVar6;
  FUN_ffffff8008270480(lVar9 + (ulong)uVar6,lVar9 + (ulong)uVar3,*(short *)(param_2 + 0x80));
  return 0;
}

