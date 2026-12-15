// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008348498
// address: 0xffffff8008348498
// body: available
// range: 0xffffff8008348498-0xffffff800834882b inclusive
// range: 0xffffff8008348830-0xffffff80083488af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008348498(long param_1,long param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  byte bVar8;
  int iVar9;
  undefined2 *puVar10;
  long lVar11;
  undefined2 *puVar13;
  undefined2 *puVar12;
  ulong uVar14;
  undefined2 *puVar15;
  code *pcVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  undefined1 local_10 [6];
  undefined2 uStack_a;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  iVar9 = FUN_ffffff8008079780();
  if ((iVar9 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(0x800,0xffffff800834882c);
    (*pcVar16)();
  }
  if (param_2 == 0) {
    return -6;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x2ec);
  *(undefined4 *)(param_2 + 0x2ec) = 0;
  if (0x7fff < param_3 || 0x7fff < param_4) {
    return -0x16;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(param_2 + 0x16c);
    if (param_4 == 0) {
      return 0;
    }
    uVar21 = param_3 * 2;
    uVar20 = param_4 * uVar21;
  }
  else {
    if (param_4 == 0) {
      uVar21 = param_3 * 2;
      param_4 = *(uint *)(param_2 + 0x170);
      uVar20 = param_4 * uVar21;
      if (*(uint *)(param_2 + 0x16c) == param_3) {
        return 0;
      }
      goto LAB_ffffff8008348520;
    }
    uVar21 = param_3 * 2;
    uVar20 = param_4 * uVar21;
    if (param_3 != *(uint *)(param_2 + 0x16c)) goto LAB_ffffff8008348520;
  }
  if (param_4 == *(uint *)(param_2 + 0x170)) {
    return 0;
  }
LAB_ffffff8008348520:
  if (0x400000 < uVar20) {
    return -0x16;
  }
  puVar10 = (undefined2 *)FUN_ffffff8008150d68((ulong)uVar20,0x24280c0);
  if (puVar10 == (undefined2 *)0x0) {
    return -0xc;
  }
  if (param_2 == _DAT_ffffff8008acd5c0) {
    FUN_ffffff8008340c28();
  }
  uVar4 = *(uint *)(param_2 + 0x170);
  uVar5 = *(uint *)(param_2 + 0x174);
  if (((*(char *)(param_2 + 0x1b4) != '\x01') &&
      (pcVar16 = *(code **)(*(long *)(param_2 + 0x1a0) + 0x78), pcVar16 != (code *)0x0)) &&
     (iVar9 = (*pcVar16)(param_2,param_3,param_4,uVar3), iVar9 != 0)) {
    FUN_ffffff8008151e68(puVar10);
    return iVar9;
  }
  uVar6 = *(uint *)(param_2 + 0x1c8);
  uVar2 = uVar5;
  if (uVar21 < uVar5) {
    uVar2 = uVar21;
  }
  uVar14 = (ulong)uVar2;
  *(uint *)(param_2 + 0x16c) = param_3;
  *(uint *)(param_2 + 0x170) = param_4;
  *(uint *)(param_2 + 0x174) = uVar21;
  puVar18 = (undefined2 *)((long)puVar10 + (ulong)uVar20);
  *(uint *)(param_2 + 0x1b0) = uVar20;
  uVar22 = (ulong)uVar21;
  uVar19 = *(ulong *)(param_2 + 0x180);
  if (param_4 < uVar6) {
    if (uVar4 - uVar6 < param_4) {
      uVar19 = uVar19 + (uVar4 - param_4) * uVar5;
    }
    else {
      uVar19 = uVar19 + (uVar6 - (param_4 >> 1)) * uVar5;
    }
  }
  if (param_4 < uVar4) {
    uVar4 = param_4;
  }
  FUN_ffffff8008347d20(param_2);
  uVar1 = uVar4 * uVar5 + uVar19;
  puVar17 = puVar10;
  if (uVar19 < uVar1) {
    uVar21 = uVar21 - uVar2 >> 1;
    puVar15 = (undefined2 *)((long)puVar10 + uVar14 + (ulong)(uVar21 - 1) * 2 + 2);
    do {
      lVar11 = 0;
      if (uVar2 >> 1 != 0) {
        do {
          puVar17[lVar11] = *(undefined2 *)(uVar19 + lVar11 * 2);
          lVar11 = lVar11 + 1;
        } while ((ulong)((uVar2 >> 1) - 1) + 1 != lVar11);
      }
      if (uVar14 != uVar22) {
        uVar7 = *(undefined2 *)(param_2 + 0x200);
        puVar12 = (undefined2 *)(uVar14 + (long)puVar17);
        if (uVar21 != 0) {
          do {
            puVar13 = puVar12 + 1;
            *puVar12 = uVar7;
            puVar12 = puVar13;
          } while (puVar15 != puVar13);
        }
      }
      uVar19 = uVar19 + uVar5;
      puVar17 = (undefined2 *)((long)puVar17 + uVar22);
      puVar15 = (undefined2 *)((long)puVar15 + uVar22);
    } while (uVar19 < uVar1);
  }
  if (puVar17 < puVar18) {
    uVar7 = *(undefined2 *)(param_2 + 0x200);
    uVar21 = (uint)((int)puVar18 - (int)puVar17) >> 1;
    if (uVar21 != 0) {
      puVar18 = puVar17;
      do {
        puVar15 = puVar18 + 1;
        *puVar18 = uVar7;
        puVar18 = puVar15;
      } while (puVar17 + (ulong)(uVar21 - 1) + 1 != puVar15);
    }
  }
  FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0x1a8));
  *(undefined2 **)(param_2 + 0x1a8) = puVar10;
  *(uint *)(param_2 + 0x1b0) = uVar20;
  FUN_ffffff8008347368(param_2);
  *(undefined4 *)(param_2 + 0x198) = 0;
  *(undefined4 *)(param_2 + 0x19c) = *(undefined4 *)(param_2 + 0x170);
  FUN_ffffff8008346a48(param_2,*(undefined4 *)(param_2 + 0x1c4),*(undefined4 *)(param_2 + 0x1c8));
  uVar20 = *(uint *)(param_2 + 0x280);
  uVar21 = uVar20 & 0xfffe0000 | uVar20 & 0x7fff | (*(byte *)(param_2 + 0x281) >> 1 & 3) << 0xf;
  *(uint *)(param_2 + 0x280) = uVar21;
  bVar8 = (byte)(uVar20 & 0x7fff);
  *(byte *)(param_2 + 0x280) = bVar8 & 0xfc | bVar8 & 1 | (byte)((uVar20 & 1) << 1);
  *(byte *)(param_2 + 0x282) =
       (byte)(uVar20 >> 0x10) & 0xe0 |
       (byte)(uVar21 >> 0x10) & 1 | (byte)(((uVar20 & 0x800) >> 0xb) << 1) |
       (byte)(((uVar20 & 0x1000) >> 0xc) << 2) | (byte)(((uVar20 & 0x2000) >> 0xd) << 3) |
       (byte)(((uVar20 & 0x4000) >> 0xe) << 4);
  *(undefined1 *)(param_2 + 0x1b8) = *(undefined1 *)(param_2 + 0x1b7);
  *(undefined1 *)(param_2 + 0x2ea) = *(undefined1 *)(param_2 + 0x2e8);
  *(undefined1 *)(param_2 + 0x2eb) = *(undefined1 *)(param_2 + 0x2e9);
  *(undefined4 *)(param_2 + 0x1cc) = *(undefined4 *)(param_2 + 0x1c4);
  *(undefined4 *)(param_2 + 0x1d0) = *(undefined4 *)(param_2 + 0x1c8);
  if (param_1 != 0) {
    _local_10 = CONCAT26((short)*(undefined4 *)(param_2 + 0x178),
                         CONCAT24(0,CONCAT22((short)*(undefined4 *)(param_2 + 0x16c),
                                             (short)*(undefined4 *)(param_2 + 0x170))));
    FUN_ffffff800832fe40(param_1,local_10);
  }
  if (param_2 == **(long **)(param_2 + 0x300)) {
    FUN_ffffff8008347e68(param_2,0);
  }
  FUN_ffffff800833de10(8,*(undefined2 *)(param_2 + 0x168));
  uStack_8 = 0;
  _local_10 = param_2;
  FUN_ffffff8008044ec0(0xffffff8008ace500,4,local_10);
  return 0;
}

