// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008581854
// address: 0xffffff8008581854
// body: available
// range: 0xffffff8008581854-0xffffff8008581aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008581854(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  uint *puVar8;
  uint *puVar7;
  undefined8 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  ushort uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  
  uVar15 = 0;
  FUN_ffffff8008014090();
  if (*(char *)(param_2 + 0x4f) == '^') {
    uVar15 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
    if ((3 < uVar15) ||
       ((3 < *(uint *)(param_2 + 0x78) &&
        (lVar6 = FUN_ffffff80084cd3d0(param_2,4 - uVar15), lVar6 != 0)))) {
      puVar10 = *(undefined1 **)(param_2 + 200);
      uVar1 = (byte)puVar10[2] + 4;
      uVar15 = (8 - uVar1) + (uint)(byte)puVar10[1] * 8;
      if ((uVar15 & 3) == 0 && uVar15 < 0xfb) {
        *(undefined1 *)(param_2 + 0x4f) = *puVar10;
        uVar5 = *(uint *)(param_2 + 0x78);
        uVar11 = *(uint *)(param_2 + 0x7c);
        if (uVar5 - uVar11 < uVar1) {
          if ((uVar5 < uVar1) ||
             (lVar6 = FUN_ffffff80084cd3d0(param_2,uVar1 - (uVar5 - uVar11)), lVar6 == 0))
          goto LAB_ffffff8008581a80;
          uVar5 = *(uint *)(param_2 + 0x78);
          uVar11 = *(uint *)(param_2 + 0x7c);
        }
        *(uint *)(param_2 + 0x78) = uVar5 - uVar1;
        if (uVar5 - uVar1 < uVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008581a8c);
          (*pcVar4)();
        }
        uVar15 = uVar15 >> 2 & 0xff;
        *(ulong *)(param_2 + 200) = *(long *)(param_2 + 200) + (ulong)uVar1;
        goto LAB_ffffff8008581890;
      }
    }
LAB_ffffff8008581a80:
    uVar9 = 0xffffffea;
  }
  else {
LAB_ffffff8008581890:
    FUN_ffffff80084d0e60(param_2,0x14);
    lVar6 = *(long *)(param_2 + 0xc0);
    uVar3 = *(ushort *)(param_2 + 0xb6);
    uVar12 = (short)*(undefined8 *)(param_2 + 200) - (short)lVar6;
    *(ushort *)(param_2 + 0xb4) = uVar12;
    if (uVar3 != 0xffff) {
      uVar12 = uVar12 - *(short *)(param_2 + 0x80);
      *(ushort *)(param_2 + 0xb6) = uVar12;
      FUN_ffffff8008270480(lVar6 + (ulong)uVar12,lVar6 + (ulong)uVar3,*(short *)(param_2 + 0x80));
      uVar12 = *(ushort *)(param_2 + 0xb4);
      lVar6 = *(long *)(param_2 + 0xc0);
    }
    lVar14 = lVar6 + (ulong)uVar12;
    *(undefined1 *)(lVar6 + (ulong)uVar12) = 0x45;
    *(undefined1 *)(lVar14 + 9) = *(undefined1 *)(param_2 + 0x4f);
    *(undefined1 *)(lVar14 + 1) = *(undefined1 *)(param_2 + 0x4d);
    *(undefined2 *)(lVar14 + 4) = *(undefined2 *)(param_2 + 0x48);
    *(undefined2 *)(lVar14 + 6) = *(undefined2 *)(param_2 + 0x4a);
    *(undefined1 *)(lVar14 + 8) = *(undefined1 *)(param_2 + 0x4e);
    uVar13 = (ulong)*(ushort *)(param_2 + 0xb4);
    lVar14 = *(long *)(param_2 + 0xc0);
    lVar6 = lVar14 + uVar13;
    uVar15 = uVar15 + *(byte *)(lVar14 + uVar13) & 0xf;
    *(byte *)(lVar14 + uVar13) = *(byte *)(lVar14 + uVar13) & 0xf0 | (byte)uVar15;
    *(ushort *)(lVar6 + 2) =
         (ushort)((*(uint *)(param_2 + 0x78) & 0xffff) << 8) |
         (ushort)(*(uint *)(param_2 + 0x78) >> 8) & 0xff;
    *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(param_1 + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
    *(undefined2 *)(lVar6 + 10) = 0;
    *(undefined4 *)(lVar6 + 0xc) = uVar2;
    lVar14 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
    uVar13 = *(ulong *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4));
    uVar13 = uVar13 + *(ulong *)(lVar14 + 8) + (ulong)CARRY8(uVar13,*(ulong *)(lVar14 + 8));
    puVar7 = (uint *)(lVar14 + 0x10);
    do {
      puVar8 = puVar7 + 1;
      uVar13 = uVar13 + *puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (uint *)(lVar14 + ((ulong)(uVar15 - 5) + 5) * 4));
    uVar9 = 0;
    uVar15 = (uint)(uVar13 + (uVar13 >> 0x20 | uVar13 << 0x20) >> 0x20);
    *(ushort *)(lVar6 + 10) = ~(ushort)((uVar15 >> 0x10 | uVar15 << 0x10) + uVar15 >> 0x10);
  }
  return uVar9;
}

