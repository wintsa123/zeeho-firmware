// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008270a20
// address: 0xffffff8008270a20
// body: available
// range: 0xffffff8008270a20-0xffffff8008270c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008270a20(ulong *param_1,ulong *param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((ulong)param_1 ^ (ulong)param_2) & 7) == 0) {
    uVar12 = (ulong)param_1 & 7;
    if (uVar12 != 0) {
      param_1 = (ulong *)((ulong)param_1 & 0xfffffffffffffff8);
      param_2 = (ulong *)((ulong)param_2 & 0xfffffffffffffff8);
      uVar13 = param_3 - 1;
      uVar8 = 0xffffffffffffffff >> (uVar12 * -8 & 0x3f);
      param_3 = param_3 + uVar12;
      uVar7 = *param_1 | uVar8;
      uVar8 = *param_2 | uVar8;
      uVar12 = (uVar13 >> 3) + ((uVar13 & 7) + uVar12 >> 3);
      goto LAB_ffffff8008270a4c;
    }
    uVar12 = param_3 - 1 >> 3;
    do {
      uVar7 = *param_1;
      uVar8 = *param_2;
LAB_ffffff8008270a4c:
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      uVar12 = uVar12 - 1;
      uVar11 = uVar7 ^ uVar8;
      uVar13 = uVar11;
      if ((long)uVar12 < 0) {
        uVar13 = 0xffffffffffffffff;
      }
      uVar9 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
    } while (uVar9 == 0 && uVar13 == 0);
    if (((long)uVar12 < 0) && ((param_3 & 7) != 0)) {
      uVar12 = -1L << ((param_3 & 7) << 3);
      uVar7 = uVar7 & (uVar12 ^ 0xffffffffffffffff);
      uVar8 = uVar8 & (uVar12 ^ 0xffffffffffffffff);
      uVar9 = uVar9 | uVar12;
    }
    uVar11 = uVar11 | uVar9;
    goto LAB_ffffff8008270bd4;
  }
  if (param_3 < 8) goto LAB_ffffff8008270c00;
  uVar12 = 8 - ((ulong)param_1 & 7);
  uVar7 = 8 - ((ulong)param_2 & 7);
  uVar13 = uVar12 - uVar7;
  if (uVar12 < uVar7 || uVar13 == 0) {
    uVar12 = uVar7;
  }
  param_3 = param_3 - uVar12;
  do {
    puVar3 = (ulong *)((long)param_1 + 1);
    bVar1 = (byte)*param_1;
    puVar5 = (ulong *)((long)param_2 + 1);
    bVar2 = (byte)*param_2;
    uVar12 = uVar12 - 1;
    param_1 = puVar3;
    param_2 = puVar5;
  } while ((uVar12 != 0 && bVar1 != 0) && bVar1 == bVar2);
  if ((uVar12 != 0) || (bVar1 == 0 || bVar1 != bVar2)) {
    return (ulong)bVar1 - (ulong)bVar2;
  }
  uVar12 = param_3 >> 3;
  if (uVar12 != 0) {
    if (((ulong)puVar3 & 7) == 0) {
LAB_ffffff8008270b80:
      puVar4 = puVar3;
      puVar6 = puVar5;
      do {
        uVar7 = *(ulong *)((long)puVar4 + -uVar13);
        uVar8 = *(ulong *)((long)puVar6 + -uVar13);
        uVar10 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
        uVar11 = uVar7 ^ uVar8;
        uVar9 = uVar11;
        if (uVar10 != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        puVar3 = puVar4;
        puVar5 = puVar6;
        if (uVar9 != 0) break;
        puVar3 = puVar4 + 1;
        uVar7 = *puVar4;
        puVar5 = puVar6 + 1;
        uVar8 = *puVar6;
        uVar12 = uVar12 - 1;
        uVar11 = uVar7 ^ uVar8;
        uVar9 = uVar11;
        if (uVar12 == 0) {
          uVar9 = 0xffffffffffffffff;
        }
        uVar10 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
        puVar4 = puVar3;
        puVar6 = puVar5;
      } while (uVar10 == 0 && uVar9 == 0);
    }
    else {
      puVar4 = (ulong *)((long)puVar3 + uVar13);
      puVar6 = (ulong *)((long)puVar5 + uVar13);
      puVar3 = puVar4 + 1;
      uVar7 = *puVar4;
      puVar5 = puVar6 + 1;
      uVar8 = *puVar6;
      param_3 = param_3 - uVar13;
      uVar12 = (param_3 >> 3) - 1;
      uVar11 = uVar7 ^ uVar8;
      uVar9 = uVar11;
      if (uVar12 == 0) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar10 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      if (uVar10 == 0 && uVar9 == 0) {
        uVar13 = uVar13 & 7;
        goto LAB_ffffff8008270b80;
      }
    }
    uVar11 = uVar11 | uVar10;
    if (uVar11 != 0) {
LAB_ffffff8008270bd4:
      uVar12 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
      return (((uVar7 >> 0x20 | uVar7 << 0x20) << (uVar12 & 0x3f)) >> 0x38) -
             (((uVar8 >> 0x20 | uVar8 << 0x20) << (uVar12 & 0x3f)) >> 0x38);
    }
  }
  param_3 = param_3 & 7;
  param_1 = puVar3;
  param_2 = puVar5;
  if (param_3 == 0) {
    return 0;
  }
LAB_ffffff8008270c00:
  do {
    bVar1 = (byte)*param_1;
    uVar12 = *param_2;
    param_3 = param_3 - 1;
    param_1 = (ulong *)((long)param_1 + 1);
    param_2 = (ulong *)((long)param_2 + 1);
  } while ((param_3 != 0 && bVar1 != 0) && bVar1 == (byte)uVar12);
  return (ulong)bVar1 - (ulong)(byte)uVar12;
}

