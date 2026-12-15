// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083697a8
// address: 0xffffff80083697a8
// body: available
// range: 0xffffff80083697a8-0xffffff80083699fb inclusive
// range: 0xffffff8008369a00-0xffffff8008369b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083697a8
               (long param_1,ulong param_2,uint param_3,uint param_4,uint param_5,long *param_6,
               code *param_7)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong local_70;
  undefined8 local_58;
  undefined4 local_4c;
  long local_48;
  undefined8 uStack_40;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008366078(param_1);
  uVar14 = *(undefined8 *)(lVar5 + 0x10);
  lVar6 = *(long *)(lVar5 + 0x40);
  *param_6 = -1;
  uVar13 = (uint)uVar14;
  uVar10 = -uVar13 & uVar13;
  if (uVar10 < 0x1000) {
    uVar13 = uVar13 | 0x1000;
    local_70 = param_2;
    if ((param_4 >> 7 & 1) != 0) {
      uVar11 = 1;
      uVar15 = param_2 + 0xfff >> 0xc;
      uVar10 = (uint)uVar15;
      goto joined_r0xffffff8008369850;
    }
  }
  else {
    if ((param_4 & 0x80) != 0) {
      uVar13 = uVar10;
    }
    local_70 = -(ulong)uVar10 & ((ulong)uVar10 - 1) + param_2;
  }
  uVar11 = (ulong)(uVar13 >> 0xc) & 0xfff;
  uVar15 = local_70 + 0xfff >> 0xc;
  uVar10 = (uint)uVar15;
  param_2 = local_70;
  if ((int)uVar11 == 0) {
    return 0;
  }
joined_r0xffffff8008369850:
  uVar13 = uVar10 * 8;
  if (uVar13 < 0x1001) {
    lVar7 = FUN_ffffff8008150d68(uVar13,0x24080c0);
  }
  else {
    lVar7 = FUN_ffffff8008141840(uVar13);
  }
  if (lVar7 == 0) {
    return 0;
  }
  if (uVar10 != 0) {
    uVar17 = 0;
    uVar13 = uVar10;
    do {
      uVar11 = uVar11 & (2 << (ulong)(0x3fU - (int)LZCOUNT((ulong)uVar13) & 0x1f)) - 1;
      iVar4 = (int)uVar17;
      while( true ) {
        if (uVar11 == 0) {
          FUN_ffffff8008369560(lVar7,uVar17);
          return 0;
        }
        uVar12 = 0x3f - LZCOUNT(uVar11);
        uVar2 = 1 << (ulong)((uint)uVar12 & 0x1f);
        if (uVar11 == uVar2) {
          puVar8 = (undefined8 *)
                   FUN_ffffff8008108e18(param_3 | 0x202,uVar12,&DAT_ffffff8008a86a00,0);
        }
        else {
          puVar8 = (undefined8 *)
                   FUN_ffffff8008108e18(param_3 | 0x1202,uVar12,&DAT_ffffff8008a86a00,0);
        }
        if (puVar8 != (undefined8 *)0x0) break;
        uVar11 = uVar11 & ~uVar2;
      }
      if ((((uint)uVar12 != 0) && (((uint)*puVar8 >> 0x10 & 1) == 0)) && ((puVar8[4] & 1) == 0)) {
        FUN_ffffff8008104d48(puVar8,uVar12 & 0xffffffff);
      }
      uVar13 = uVar13 - uVar2;
      do {
        *(undefined8 **)(lVar7 + uVar17 * 8) = puVar8;
        uVar1 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar1;
        puVar8 = puVar8 + 8;
      } while (uVar2 + iVar4 != uVar1);
    } while (uVar13 != 0);
  }
  lVar9 = FUN_ffffff80083695b8(lVar5,param_2,*(undefined8 *)(param_1 + 0x1e0));
  if (lVar9 != 0) {
    uVar11 = *(long *)(lVar6 + 0x18) + -1 + param_2 & -*(long *)(lVar6 + 0x18);
    iVar4 = FUN_ffffff8008280778(&local_58,lVar7,uVar10,0,uVar11,0x24000c0);
    if (iVar4 == 0) {
      if ((param_5 >> 2 & 1) == 0) {
        FUN_ffffff8008280038(&local_48,local_58,local_4c,4);
        while (cVar3 = FUN_ffffff8008280480(&local_48), cVar3 != '\0') {
          (*param_7)(param_1,uStack_40,
                     (local_48 + 0x4100000000 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 >> 6) << 0xc);
        }
        FUN_ffffff8008280130(&local_48);
      }
      uVar17 = (*(ulong *)(lVar6 + 0x18) & 0xaaaaaaaaaaaaaaaa) >> 1 |
               (*(ulong *)(lVar6 + 0x18) & 0x5555555555555555) << 1;
      uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      lVar16 = *(long *)(lVar9 + 0x20) << (LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) & 0x3fU);
      uVar17 = (**(code **)(*(long *)(lVar5 + 8) + 0x38))(lVar5,lVar16,local_58,local_4c,param_5);
      if (uVar11 <= uVar17) {
        *param_6 = lVar16;
        FUN_ffffff8008280070(&local_58);
        return lVar7;
      }
      FUN_ffffff8008280070(&local_58);
    }
    FUN_ffffff800836ac60(lVar6,lVar9);
  }
  FUN_ffffff8008369560(lVar7,uVar15 & 0xffffffff);
  return 0;
}

