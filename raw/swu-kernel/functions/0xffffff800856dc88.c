// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800856dc88
// address: 0xffffff800856dc88
// body: available
// range: 0xffffff800856dc88-0xffffff800856df1b inclusive
// range: 0xffffff800856df20-0xffffff800856dfcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800856dc88(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar5;
  ulong *puVar4;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 uVar12;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0xc0);
  puVar11 = (ulong *)(lVar6 + (ulong)*(ushort *)(param_1 + 0xb4));
  uVar1 = ((int)puVar11 - (int)*(undefined8 *)(param_1 + 200)) + 0x14;
  uVar8 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (uVar8 < uVar1) {
    if (*(uint *)(param_1 + 0x78) < uVar1) {
      return 0xffffffea;
    }
    lVar6 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar8);
    if (lVar6 == 0) {
      return 0xffffffea;
    }
    lVar6 = *(long *)(param_1 + 0xc0);
    puVar11 = (ulong *)(lVar6 + (ulong)*(ushort *)(param_1 + 0xb4));
  }
  if (((byte)*puVar11 & 0xf0) != 0x40) {
    return 0xffffffea;
  }
  uVar8 = (byte)*puVar11 & 0xf;
  if (uVar8 * 4 < 0x14) {
    return 0xffffffea;
  }
  uVar1 = (uVar1 + uVar8 * 4) - 0x14;
  uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (uVar2 < uVar1) {
    if (*(uint *)(param_1 + 0x78) < uVar1) {
      return 0xffffffea;
    }
    lVar6 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar2);
    if (lVar6 == 0) {
      return 0xffffffea;
    }
    lVar6 = *(long *)(param_1 + 0xc0);
    puVar11 = (ulong *)(lVar6 + (ulong)*(ushort *)(param_1 + 0xb4));
    uVar8 = *(byte *)(lVar6 + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf;
  }
  uVar9 = *puVar11 + puVar11[1] + (ulong)CARRY8(*puVar11,puVar11[1]);
  puVar5 = puVar11 + 2;
  do {
    puVar4 = (ulong *)((long)puVar5 + 4);
    uVar9 = uVar9 + (uint)*puVar5;
    puVar5 = puVar4;
  } while (puVar4 != (ulong *)((long)puVar11 + ((ulong)(uVar8 - 5) + 5) * 4));
  uVar8 = (uint)(uVar9 + (uVar9 >> 0x20 | uVar9 << 0x20) >> 0x20);
  if ((uVar8 >> 0x10 | uVar8 << 0x10) + uVar8 >> 0x10 != 0xffff) {
    return 0xffffffea;
  }
  iVar3 = (int)*(undefined8 *)(param_1 + 200);
  uVar8 = ((int)puVar11 - iVar3) +
          ((uint)(byte)(*(ushort *)((long)puVar11 + 2) >> 8) |
          (*(ushort *)((long)puVar11 + 2) & 0xff) << 8);
  if (*(uint *)(param_1 + 0x78) < uVar8 || uVar8 < uVar1) {
    return 0xffffffea;
  }
  uVar1 = uVar1 + (iVar3 - (int)lVar6);
  *(short *)(param_1 + 0xb2) = (short)uVar1;
  if (*(char *)((long)puVar11 + 9) != '\x02') {
    return 0xffffffd6;
  }
  uVar1 = (((int)lVar6 + (uVar1 & 0xffff)) - iVar3) + 8;
  lVar6 = FUN_ffffff80084d0ed0
                    (param_1,(uint)(ushort)(*(ushort *)((long)puVar11 + 2) >> 8 |
                                           *(ushort *)((long)puVar11 + 2) << 8) +
                             ((byte)*puVar11 & 0xf) * -4,FUN_ffffff800856ce08);
  if (lVar6 == 0) {
    return 0xffffffea;
  }
  uVar8 = *(uint *)(lVar6 + 0x78) - *(int *)(lVar6 + 0x7c);
  if (uVar8 < uVar1) {
    if (uVar1 <= *(uint *)(lVar6 + 0x78)) {
      lVar7 = FUN_ffffff80084cd3d0(lVar6,uVar1 - uVar8);
      if (lVar7 == 0) {
        uVar12 = 0xffffffea;
        goto LAB_ffffff800856de04;
      }
      goto LAB_ffffff800856dde4;
    }
  }
  else {
LAB_ffffff800856dde4:
    lVar10 = *(long *)(lVar6 + 0xc0);
    lVar7 = lVar10 + (ulong)*(ushort *)(lVar6 + 0xb2);
    switch(*(undefined1 *)(lVar10 + (ulong)*(ushort *)(lVar6 + 0xb2))) {
    case 0x11:
      uVar8 = *(uint *)(lVar6 + 0x78);
      iVar3 = (int)lVar7 - (int)*(undefined8 *)(lVar6 + 200);
      uVar1 = iVar3 + 8;
      if (uVar1 < uVar8 || uVar1 == uVar8) {
        if (uVar1 != uVar8) {
          uVar1 = iVar3 + 0xc;
          if (uVar8 < uVar1) break;
          uVar8 = uVar8 - *(int *)(lVar6 + 0x7c);
          if (uVar8 < uVar1) {
            lVar7 = FUN_ffffff80084cd3d0(lVar6,uVar1 - uVar8);
            if (lVar7 == 0) break;
            lVar10 = *(long *)(lVar6 + 0xc0);
            lVar7 = lVar10 + (ulong)*(ushort *)(lVar6 + 0xb2);
          }
        }
        if ((*(int *)(lVar7 + 4) != 0) ||
           (*(int *)(lVar10 + (ulong)*(ushort *)(lVar6 + 0xb4) + 0x10) == 0x10000e0)) {
switchD_ffffff800856de3c_caseD_12:
          if (param_2 == (long *)0x0) {
            if (param_1 != lVar6) {
              FUN_ffffff80084c9b70(lVar6);
            }
          }
          else {
            *param_2 = lVar6;
          }
          return 0;
        }
      }
      break;
    case 0x12:
    case 0x16:
    case 0x17:
      goto switchD_ffffff800856de3c_caseD_12;
    default:
      uVar12 = 0xffffffd6;
      goto LAB_ffffff800856de04;
    case 0x22:
      uVar8 = *(uint *)(lVar6 + 0x78) - *(int *)(lVar6 + 0x7c);
      uVar1 = ((int)lVar7 - (int)*(undefined8 *)(lVar6 + 200)) + 8;
      if ((uVar1 <= uVar8) ||
         ((uVar1 <= *(uint *)(lVar6 + 0x78) &&
          (lVar7 = FUN_ffffff80084cd3d0(lVar6,uVar1 - uVar8), lVar7 != 0))))
      goto switchD_ffffff800856de3c_caseD_12;
    }
  }
  uVar12 = 0xffffffea;
LAB_ffffff800856de04:
  if (param_1 == lVar6) {
    return uVar12;
  }
  FUN_ffffff80084c9b70(lVar6);
  return uVar12;
}

