// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800835497c
// address: 0xffffff800835497c
// body: available
// range: 0xffffff800835497c-0xffffff8008354a83 inclusive
// range: 0xffffff8008354a88-0xffffff8008354bf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800835497c(undefined8 param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  uVar12 = *param_4;
  if (uVar12 < _DAT_ffffff8008ab1390) {
    uVar11 = _DAT_ffffff8008ab1390 - uVar12;
    if (param_3 < _DAT_ffffff8008ab1390 - uVar12) {
      uVar11 = param_3;
    }
    if ((long)uVar11 < 1) {
      if (param_3 == 0) {
        *param_4 = uVar12;
        return 0;
      }
      goto LAB_ffffff8008354af0;
    }
    uVar9 = 0x1000 - (uVar12 & 0xfff);
    lVar10 = 0;
    if (uVar11 < uVar9) {
      uVar9 = uVar11;
    }
    lVar7 = sp_el0;
    uVar2 = uVar12;
    uVar3 = param_2;
    while( true ) {
      if ((uVar2 < 0xffffffc000000000) ||
         (iVar5 = FUN_ffffff800801a3c8((uVar2 & 0x3fffffffff) + DAT_ffffff80087f04b0 >> 0xc),
         iVar5 == 0)) {
        return -6;
      }
      bVar4 = CARRY8(uVar3,uVar9);
      uVar12 = uVar3 + uVar9;
      uVar1 = 0;
      if (!bVar4 || uVar12 == 0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar12 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar4)) &&
          uVar12 != uVar1 + !bVar4) {
        return -0xe;
      }
      uVar12 = uVar2 + uVar9;
      uVar11 = uVar11 - uVar9;
      param_2 = uVar3 + uVar9;
      lVar10 = lVar10 + uVar9;
      param_3 = param_3 - uVar9;
      lVar6 = FUN_ffffff800826fd00(uVar3,uVar2,uVar9);
      uVar9 = 0x1000 - (uVar12 & 0xfff);
      if (lVar6 != 0) {
        return -0xe;
      }
      if ((long)uVar11 < 1) break;
      uVar2 = uVar12;
      uVar3 = param_2;
      if (uVar11 < uVar9) {
        uVar9 = uVar11;
      }
    }
    iVar5 = 0;
    if (param_3 == 0) goto LAB_ffffff8008354b78;
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
LAB_ffffff8008354af0:
    lVar10 = 0;
  }
  lVar7 = FUN_ffffff8008109950(0x24000c0,0);
  if (lVar7 == 0) {
    return -0xc;
  }
  lVar6 = sp_el0;
  do {
    uVar11 = 0x1000 - (uVar12 & 0xfff);
    if (param_3 < uVar11) {
      uVar11 = param_3;
    }
    iVar5 = FUN_ffffff80081409b0(uVar12);
    if (iVar5 == 0) {
      iVar5 = -6;
      goto LAB_ffffff8008354b6c;
    }
    uVar11 = FUN_ffffff80081419a0(lVar7,uVar12,uVar11);
    if (uVar11 == 0) break;
    bVar4 = CARRY8(param_2,uVar11);
    uVar9 = param_2 + uVar11;
    uVar2 = 0;
    if (!bVar4 || uVar9 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar4) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar2) || CARRY8(uVar9 + ~uVar2,(ulong)bVar4)) && uVar9 != uVar2 + !bVar4) {
LAB_ffffff8008354b68:
      iVar5 = -0xe;
      goto LAB_ffffff8008354b6c;
    }
    lVar8 = FUN_ffffff800826fd00(param_2,lVar7,uVar11);
    if (lVar8 != 0) goto LAB_ffffff8008354b68;
    param_3 = param_3 - uVar11;
    lVar10 = lVar10 + uVar11;
    uVar12 = uVar12 + uVar11;
    param_2 = param_2 + uVar11;
  } while (param_3 != 0);
  iVar5 = 0;
LAB_ffffff8008354b6c:
  FUN_ffffff8008107a28(lVar7,0);
LAB_ffffff8008354b78:
  *param_4 = uVar12;
  if (lVar10 == 0) {
    lVar10 = (long)iVar5;
  }
  return lVar10;
}

