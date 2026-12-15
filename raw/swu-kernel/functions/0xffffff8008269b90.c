// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008269b90
// address: 0xffffff8008269b90
// body: available
// range: 0xffffff8008269b90-0xffffff8008269ce3 inclusive
// range: 0xffffff8008269ce8-0xffffff8008269e1b inclusive
// range: 0xffffff8008269e20-0xffffff8008269e83 inclusive
// range: 0xffffff8008269e88-0xffffff8008269ea3 inclusive
// range: 0xffffff8008269ea8-0xffffff8008269eb3 inclusive
// range: 0xffffff8008269eb8-0xffffff8008269ed3 inclusive
// range: 0xffffff8008269ed8-0xffffff8008269edb inclusive
// range: 0xffffff8008269ee0-0xffffff8008269ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008269b90(long param_1,long param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  uVar8 = *(uint *)(param_2 + 4);
  if ((uVar8 >> 1 & 1) == 0) {
    *(uint *)(param_2 + 4) = uVar8 & 0xffffeffd;
  }
  else {
    FUN_ffffff8008093c00(param_1 + 0xd0);
    uVar8 = *(uint *)(param_2 + 4);
    *(uint *)(param_2 + 4) = uVar8 & 0xffffeffd;
  }
  if (((uVar8 >> 9 & 1) != 0) &&
     (uVar8 = FUN_ffffff800828b410(*(undefined4 *)(param_2 + 0xc4)), 4 < uVar8)) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x400;
  }
  if (param_3 == '\0') {
    lVar15 = *(long *)(param_2 + 0xe0);
  }
  else if ((*(uint *)(param_2 + 4) >> 7 & 1) == 0) {
    lVar12 = *(long *)(param_2 + 0xa0);
    lVar10 = FUN_ffffff8008099b58();
    lVar15 = *(long *)(param_2 + 0xe0);
    *(long *)(param_2 + 0xa8) = lVar12 - lVar10;
  }
  else {
    uVar9 = *(ulong *)(param_1 + (((ulong)(*(uint *)(param_2 + 4) >> 8) & 1) + 0x2e) * 8);
    if (7 < *(ushort *)(param_2 + 0xb8)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008269edc);
      (*pcVar6)();
    }
    uVar9 = uVar9 + (long)(int)(4 - (uint)*(ushort *)(param_2 + 0xb8)) * (uVar9 / 5);
    if (*(int *)(param_1 + 0x158) == 0) {
      lVar15 = *(long *)(param_2 + 0xe0);
      *(ulong *)(param_2 + 0xa8) = uVar9;
    }
    else {
      bVar7 = *(short *)(param_2 + 0xbc) == 1;
      lVar10 = *(long *)(param_2 + 0xe0) + (ulong)bVar7 * 4;
      lVar12 = *(long *)(param_2 + 0xe0) + (ulong)bVar7 * 0xc0;
      uVar3 = *(uint *)(lVar10 + 0x48);
      uVar8 = *(int *)(lVar12 + 0x68) + *(int *)(lVar12 + 0xa8) + *(int *)(lVar12 + 0xe8);
      uVar1 = uVar8;
      if (uVar8 < uVar3) {
        uVar1 = uVar3;
      }
      if (uVar3 < uVar8) {
        uVar8 = uVar3;
      }
      uVar8 = uVar1 * 3 + uVar8 + 2 >> 2;
      *(uint *)(lVar10 + 0x48) = uVar8;
      lVar15 = *(long *)(param_2 + 0xe0);
      uVar11 = *(ulong *)(param_1 + 0x178);
      uVar13 = uVar8 * uVar11;
      uVar14 = (ulong)*(uint *)(lVar15 + 0x28) * *(long *)(param_1 + 400) >> 0xc;
      if (uVar14 < uVar13) {
        uVar5 = 0;
        if (uVar13 != 0) {
          uVar5 = (uVar9 * uVar14) / uVar13;
        }
        uVar13 = 0;
        if (uVar11 != 0) {
          uVar13 = (*(long *)(param_1 + 0x180) * 2 * uVar9) / uVar11;
        }
        if (uVar9 < uVar13) {
          uVar13 = uVar9;
        }
        uVar9 = uVar13;
        if (uVar13 < uVar5) {
          uVar9 = uVar5;
        }
      }
      *(ulong *)(param_2 + 0xa8) = uVar9;
    }
  }
  iVar2 = *(int *)(lVar15 + 0x1e8);
  iVar4 = *(int *)(lVar15 + 0x44) - (*(int *)(lVar15 + 0x128) + *(int *)(lVar15 + 0x68));
  uVar9 = FUN_ffffff8008099b58();
  if (iVar4 - iVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008269ed4);
    (*pcVar6)();
  }
  lVar10 = FUN_ffffff8008099b58();
  lVar12 = *(long *)(param_2 + 0x98);
  if (lVar12 == 0 || lVar10 == lVar12) {
    uVar14 = lVar10 - *(long *)(param_2 + 0x80);
    uVar13 = FUN_ffffff800808f098(1);
    uVar13 = (uVar13 & 0xffffffff) * 1000;
    if (uVar13 < uVar14) {
      uVar13 = uVar14;
    }
    lVar10 = *(long *)(param_1 + 0x180);
  }
  else {
    uVar13 = lVar10 - lVar12;
    if (*(ulong *)(param_2 + 0x88) < (ulong)(lVar10 - lVar12)) {
      uVar13 = *(ulong *)(param_2 + 0x88);
    }
    lVar10 = *(long *)(param_1 + 0x180);
  }
  if ((lVar10 == 0) && (*(int *)(param_1 + 0xc0) != 0)) {
    uVar13 = *(ulong *)(param_2 + 0x90);
  }
  else if ((*(uint *)(param_2 + 4) & 0x100) == 0 && iVar4 == iVar2) {
    uVar13 = *(ulong *)(param_2 + 0x88);
  }
  uVar8 = *(uint *)(lVar15 + 0x28);
  FUN_ffffff8008268a18(param_1 + 8,lVar15);
  uVar14 = 0;
  if ((ulong)uVar8 != 0) {
    uVar14 = (uVar13 << 0x18) / (ulong)uVar8;
  }
  *(ulong *)(lVar15 + 0x18) = *(long *)(lVar15 + 0x18) + uVar14;
  FUN_ffffff80082697b0(param_1 + 8,lVar15);
  if (uVar9 < *(ulong *)(param_1 + 0x58)) {
    *(ulong *)(lVar15 + 0x218) = *(ulong *)(param_1 + 0x58) - uVar9;
    *(undefined4 *)(lVar15 + 0x220) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(lVar15 + 0x224) = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    *(undefined8 *)(lVar15 + 0x218) = 0;
  }
  if (((*(uint *)(param_2 + 4) & 1) == 0) ||
     ((*(long *)(param_2 + 0x50) == 0 &&
      (FUN_ffffff8008268ac0(param_1,param_2), (*(uint *)(param_2 + 4) & 1) == 0)))) {
    lVar10 = *(long *)(param_1 + 0x130);
  }
  else {
    FUN_ffffff8008269890(param_1,param_2,0);
    FUN_ffffff8008268bd0(param_1,param_2);
    lVar10 = *(long *)(param_1 + 0x130);
  }
  if (param_2 == lVar10) {
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  if (*(long *)(param_1 + 0x138) != 0) {
    FUN_ffffff8008252270(*(undefined8 *)(*(long *)(param_1 + 0x138) + 8));
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  return;
}

