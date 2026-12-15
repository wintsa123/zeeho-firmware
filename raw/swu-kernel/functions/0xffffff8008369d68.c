// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008369d68
// address: 0xffffff8008369d68
// body: available
// range: 0xffffff8008369d68-0xffffff800836a083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008369d68(long param_1,long param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  uint local_c;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008366078(param_1);
  lVar17 = *(long *)(lVar3 + 0x40);
  if (*(long *)(param_1 + 0x1f0) == 0) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = *(ulong *)(*(long *)(param_1 + 0x1f0) + 8);
    if (uVar13 == 0) {
      uVar13 = 0xffffffff;
    }
  }
  if (param_3 < 1) {
    uVar16 = 0;
  }
  else {
    iVar14 = 0;
    uVar16 = 0;
    lVar9 = 0;
    lVar11 = param_2;
    do {
      uVar7 = *(undefined8 *)(lVar17 + 0x18);
      *(uint *)(lVar11 + 0x18) = *(uint *)(lVar11 + 0xc);
      iVar14 = iVar14 + 1;
      uVar12 = *(uint *)(lVar11 + 8) & (int)uVar7 - 1U;
      *(ulong *)(lVar11 + 0x10) = (ulong)uVar12;
      *(uint *)(lVar11 + 8) = *(uint *)(lVar11 + 8) - uVar12;
      uVar5 = (uVar13 + 1) - uVar16 & uVar13;
      uVar8 = *(long *)(lVar17 + 0x18) + -1 + (ulong)uVar12 + (ulong)*(uint *)(lVar11 + 0xc) &
              -*(long *)(lVar17 + 0x18);
      *(int *)(lVar11 + 0xc) = (int)uVar8;
      if ((uVar5 != 0) && (uVar5 < uVar8 - 1)) {
        uVar16 = uVar16 + uVar5;
        *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) + (int)uVar5;
      }
      uVar16 = uVar16 + uVar8;
      lVar4 = FUN_ffffff800827fcd8(lVar11);
      lVar9 = lVar11;
      lVar11 = lVar4;
    } while (param_3 != iVar14);
  }
  if ((param_1 == 0) || (*(long **)(param_1 + 0x1d8) == (long *)0x0)) {
    lVar9 = 0xffffffff;
  }
  else {
    lVar9 = **(long **)(param_1 + 0x1d8);
    if (lVar9 == 0) {
      lVar9 = 0xffffffff;
    }
  }
  lVar9 = FUN_ffffff80083695b8(lVar3,uVar16,lVar9);
  if (lVar9 != 0) {
    uVar13 = (*(ulong *)(lVar17 + 0x18) & 0xaaaaaaaaaaaaaaaa) >> 1 |
             (*(ulong *)(lVar17 + 0x18) & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar13 = *(long *)(lVar9 + 0x20) << (LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) & 0x3fU);
    uVar5 = (**(code **)(*(long *)(lVar3 + 8) + 0x38))(lVar3,uVar13,param_2,param_3,param_4);
    if (uVar16 <= uVar5) {
      puVar6 = *(uint **)(param_1 + 0x1f0);
      if (puVar6 == (uint *)0x0) {
        local_8 = 0xffffffff;
        local_c = 0x10000;
      }
      else {
        local_8 = *(ulong *)(puVar6 + 2);
        local_c = *puVar6;
        if (local_8 == 0) {
          local_8 = 0xffffffff;
        }
        if (local_c == 0) {
          local_c = 0x10000;
        }
      }
      if (param_3 < 1) {
        return 0;
      }
      iVar14 = 0;
      iVar15 = 0;
      uVar12 = 0;
      lVar3 = param_2;
      do {
        uVar1 = *(uint *)(lVar3 + 0xc);
        uVar16 = *(ulong *)(lVar3 + 0x10);
        uVar2 = *(uint *)(lVar3 + 0x18);
        iVar10 = (int)uVar16;
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + iVar10;
        *(uint *)(lVar3 + 0xc) = uVar2;
        *(undefined4 *)(lVar3 + 0x18) = 0;
        *(undefined8 *)(lVar3 + 0x10) = 0xffffffffffffffff;
        if (((uVar12 == 0 || iVar10 != 0) || (uVar12 = uVar12 + uVar2, (uVar13 & local_8) == 0)) ||
           (local_c < uVar12)) {
          iVar14 = iVar14 + 1;
          if (0 < iVar15) {
            param_2 = FUN_ffffff800827fcd8(param_2);
          }
          *(ulong *)(param_2 + 0x10) = uVar13 + (uVar16 & 0xffffffff);
          uVar12 = uVar2;
        }
        *(uint *)(param_2 + 0x18) = uVar12;
        iVar15 = iVar15 + 1;
        if (uVar2 + iVar10 < uVar1) {
          uVar12 = 0;
        }
        uVar13 = uVar13 + uVar1;
        lVar3 = FUN_ffffff800827fcd8(lVar3);
      } while (param_3 != iVar15);
      return iVar14;
    }
    FUN_ffffff800836ac60(lVar17,lVar9);
  }
  if (0 < param_3) {
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      if (*(long *)(param_2 + 0x10) != -1) {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + (int)*(long *)(param_2 + 0x10);
      }
      if (*(int *)(param_2 + 0x18) != 0) {
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0x18);
      }
      *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
      *(undefined4 *)(param_2 + 0x18) = 0;
      param_2 = FUN_ffffff800827fcd8(param_2);
    } while (param_3 != iVar14);
  }
  return 0;
}

