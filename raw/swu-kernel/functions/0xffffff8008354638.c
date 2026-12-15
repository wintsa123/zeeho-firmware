// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008354638
// address: 0xffffff8008354638
// body: available
// range: 0xffffff8008354638-0xffffff80083546ab inclusive
// range: 0xffffff80083546b0-0xffffff80083548cb inclusive
// range: 0xffffff80083548d0-0xffffff800835497b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008354638(undefined8 param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong local_8;
  
  FUN_ffffff8008014090();
  uVar10 = *param_4;
  if (uVar10 < _DAT_ffffff8008ab1390) {
    uVar11 = 0;
    uVar12 = _DAT_ffffff8008ab1390 - uVar10;
    if (param_3 < _DAT_ffffff8008ab1390 - uVar10) {
      uVar12 = param_3;
    }
    uVar6 = uVar10;
    if (uVar12 == 0) {
LAB_ffffff8008354870:
      *param_4 = uVar11 + uVar6;
LAB_ffffff800835487c:
      if (uVar11 != uVar12) {
        return uVar11;
      }
    }
    else {
      uVar6 = 0x1000 - (uVar10 & 0xfff);
      if (uVar12 < uVar6) {
        uVar6 = uVar12;
      }
      if (0xffffffbfffffffff < uVar10) {
        uVar11 = 0;
        lVar14 = sp_el0;
        uVar13 = uVar12;
        uVar7 = param_2;
        local_8 = uVar10;
        do {
          iVar4 = FUN_ffffff800801a3c8((local_8 & 0x3fffffffff) + DAT_ffffff80087f04b0 >> 0xc);
          if (iVar4 == 0) break;
          bVar3 = CARRY8(uVar7,uVar6);
          uVar1 = uVar7 + uVar6;
          uVar2 = 0;
          if (!bVar3 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar14 + 8);
          }
          if (bVar3) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) &&
              uVar1 != uVar2 + !bVar3) {
            lVar14 = 0;
            uVar7 = uVar6;
LAB_ffffff8008354848:
            uVar11 = uVar11 + lVar14;
            FUN_ffffff8008270600(local_8 + lVar14,0,uVar7);
            if (uVar11 != 0) {
              uVar6 = *param_4;
              goto LAB_ffffff8008354870;
            }
            uVar11 = 0xfffffffffffffff2;
            goto LAB_ffffff800835487c;
          }
          uVar1 = local_8 + uVar6;
          uVar2 = uVar7 + uVar6;
          uVar7 = FUN_ffffff800826f680(local_8,uVar7,uVar6);
          uVar13 = uVar13 - uVar6;
          uVar9 = 0x1000 - (uVar1 & 0xfff);
          if (uVar7 != 0) {
            lVar14 = uVar6 - uVar7;
            goto LAB_ffffff8008354848;
          }
          uVar11 = uVar11 + uVar6;
          if (uVar13 == 0) {
            uVar6 = *param_4;
            goto LAB_ffffff8008354870;
          }
          uVar6 = uVar9;
          if (uVar13 < uVar9) {
            uVar6 = uVar13;
          }
          uVar7 = uVar2;
          local_8 = uVar1;
        } while (0xffffffbfffffffff < uVar1);
      }
      uVar11 = 0xfffffffffffffffa;
      if (uVar12 != 0xfffffffffffffffa) {
        return 0xfffffffffffffffa;
      }
    }
    param_3 = param_3 - uVar11;
    uVar10 = uVar10 + uVar11;
    uVar12 = 0;
    lVar14 = 0;
    if (param_3 == 0) goto LAB_ffffff8008354738;
    param_2 = param_2 + uVar11;
    lVar5 = FUN_ffffff8008109950(0x24000c0,0);
    if (lVar5 == 0) {
      if (uVar11 == 0) {
        uVar11 = 0xfffffffffffffff4;
      }
      return uVar11;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    lVar5 = FUN_ffffff8008109950(0x24000c0,0);
    if (lVar5 == 0) {
      return 0xfffffffffffffff4;
    }
    uVar11 = 0;
  }
  lVar14 = 0;
  lVar8 = sp_el0;
  do {
    uVar12 = 0x1000 - (uVar10 & 0xfff);
    if (param_3 < uVar12) {
      uVar12 = param_3;
    }
    iVar4 = FUN_ffffff80081409b0(uVar10);
    if (iVar4 == 0) {
      uVar12 = 0xfffffffffffffffa;
      goto LAB_ffffff800835472c;
    }
    bVar3 = CARRY8(param_2,uVar12);
    uVar6 = param_2 + uVar12;
    uVar13 = 0;
    if (!bVar3 || uVar6 == 0) {
      uVar13 = *(ulong *)(lVar8 + 8);
    }
    if (bVar3) {
      uVar6 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar6,~uVar13) || CARRY8(uVar6 + ~uVar13,(ulong)bVar3)) && uVar6 != uVar13 + !bVar3)
    {
      lVar8 = 0;
      uVar6 = uVar12;
LAB_ffffff8008354718:
      uVar12 = 0xfffffffffffffff2;
      FUN_ffffff8008270600(lVar5 + lVar8,0,uVar6);
      goto LAB_ffffff800835472c;
    }
    uVar6 = FUN_ffffff800826f680(lVar5,param_2,uVar12);
    if (uVar6 != 0) {
      lVar8 = uVar12 - uVar6;
      goto LAB_ffffff8008354718;
    }
    lVar14 = lVar14 + uVar12;
    uVar6 = uVar10 + uVar12;
    FUN_ffffff8008141c38(lVar5,uVar10,uVar12);
    param_3 = param_3 - uVar12;
    uVar10 = uVar6;
    param_2 = param_2 + uVar12;
  } while (param_3 != 0);
  uVar12 = 0;
LAB_ffffff800835472c:
  FUN_ffffff8008107a28(lVar5,0);
LAB_ffffff8008354738:
  if (lVar14 + uVar11 != 0) {
    uVar12 = lVar14 + uVar11;
  }
  *param_4 = uVar10;
  return uVar12;
}

