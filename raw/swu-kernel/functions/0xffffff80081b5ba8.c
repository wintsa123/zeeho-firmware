// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b5ba8
// address: 0xffffff80081b5ba8
// body: available
// range: 0xffffff80081b5ba8-0xffffff80081b5e5b inclusive
// range: 0xffffff80081b5e60-0xffffff80081b5e67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081b5ba8
          (long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5,
          undefined1 param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  bool bVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  
  uVar13 = (ulong)param_3;
  FUN_ffffff8008014090();
  uVar5 = param_3 + 0x1bU & 0xfffffff8;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffea;
  if (*(int *)(param_1 + 0x20) < (int)uVar5) {
    return 0xffffffea;
  }
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 != 0) {
    puVar8 = (ulong *)sp_el0;
    uVar12 = *puVar8;
    if ((uVar12 & 1) != 0) {
      return 0xfffffffc;
    }
    puVar1 = (undefined8 *)(lVar10 + 8);
    bVar9 = (undefined8 *)0xfffffffffffffff7 < puVar1;
    uVar2 = lVar10 + 0x10;
    uVar6 = 0;
    if (!bVar9 || uVar2 == 0) {
      uVar6 = puVar8[1];
    }
    if (bVar9) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar6) || CARRY8(uVar2 + ~uVar6,(ulong)bVar9)) && uVar2 != uVar6 + !bVar9)
    goto LAB_ffffff80081b5c3c;
    if (((ulong)puVar1 & (puVar8[1] ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined8 *)0x0;
    }
    *puVar1 = param_4;
    if ((uVar12 & 1) != 0) goto LAB_ffffff80081b5c3c;
  }
  lVar10 = sp_el0;
  puVar14 = *(undefined8 **)(param_1 + 0x10);
  bVar9 = (undefined8 *)0xfffffffffffffff7 < puVar14;
  puVar1 = puVar14 + 1;
  uVar12 = 0;
  if (!bVar9 || puVar1 == (undefined8 *)0x0) {
    uVar12 = *(ulong *)(lVar10 + 8);
  }
  if (bVar9) {
    puVar1 = (undefined8 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar1,~uVar12) && !CARRY8((long)puVar1 + ~uVar12,(ulong)bVar9) ||
      puVar1 == (undefined8 *)(uVar12 + !bVar9)) {
    puVar1 = puVar14;
    if (((ulong)puVar14 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined8 *)0x0;
    }
    *puVar1 = param_5;
    puVar1 = puVar14 + 1;
    bVar9 = (undefined8 *)0xfffffffffffffff7 < puVar1;
    puVar7 = puVar14 + 2;
    uVar12 = 0;
    if (!bVar9 || puVar7 == (undefined8 *)0x0) {
      uVar12 = *(ulong *)(lVar10 + 8);
    }
    if (bVar9) {
      puVar7 = (undefined8 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar7,~uVar12) && !CARRY8((long)puVar7 + ~uVar12,(ulong)bVar9) ||
        puVar7 == (undefined8 *)(uVar12 + !bVar9)) {
      if (((ulong)puVar1 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined8 *)0x0;
      }
      *puVar1 = 0;
      puVar1 = puVar14 + 2;
      bVar9 = (undefined8 *)0xfffffffffffffffd < puVar1;
      uVar12 = (long)puVar14 + 0x12;
      uVar2 = 0;
      if (!bVar9 || uVar12 == 0) {
        uVar2 = *(ulong *)(lVar10 + 8);
      }
      if (bVar9) {
        uVar12 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar12,~uVar2) && !CARRY8(uVar12 + ~uVar2,(ulong)bVar9) ||
          uVar12 == uVar2 + !bVar9) {
        if (((ulong)puVar1 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (undefined8 *)0x0;
        }
        *(short *)puVar1 = (short)uVar5;
        puVar3 = (undefined1 *)((long)puVar14 + 0x12);
        bVar9 = (undefined1 *)0xfffffffffffffffe < puVar3;
        uVar12 = (long)puVar14 + 0x13;
        uVar2 = 0;
        if (!bVar9 || uVar12 == 0) {
          uVar2 = *(ulong *)(lVar10 + 8);
        }
        if (bVar9) {
          uVar12 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar12,~uVar2) && !CARRY8(uVar12 + ~uVar2,(ulong)bVar9) ||
            uVar12 == uVar2 + !bVar9) {
          if (((ulong)puVar3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (undefined1 *)0x0;
          }
          *puVar3 = param_6;
          uVar12 = (long)puVar14 + 0x13;
          bVar9 = CARRY8(uVar12,uVar13);
          uVar2 = uVar12 + uVar13;
          uVar6 = 0;
          if (!bVar9 || uVar2 == 0) {
            uVar6 = *(ulong *)(lVar10 + 8);
          }
          if (bVar9) {
            uVar2 = 0xffffffffffffffff;
          }
          uVar11 = uVar13;
          if (!CARRY8(uVar2,~uVar6) && !CARRY8(uVar2 + ~uVar6,(ulong)bVar9) ||
              uVar2 == uVar6 + !bVar9) {
            uVar11 = FUN_ffffff800826fd00(uVar12,param_2,uVar13);
          }
          if (uVar11 == 0) {
            lVar10 = sp_el0;
            puVar4 = (undefined1 *)(uVar12 + uVar13);
            bVar9 = (undefined1 *)0xfffffffffffffffe < puVar4;
            puVar3 = puVar4 + 1;
            uVar13 = 0;
            if (!bVar9 || puVar3 == (undefined1 *)0x0) {
              uVar13 = *(ulong *)(lVar10 + 8);
            }
            if (bVar9) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar13) && !CARRY8((ulong)(puVar3 + ~uVar13),(ulong)bVar9) ||
                puVar3 == (undefined1 *)(uVar13 + !bVar9)) {
              if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (undefined1 *)0x0;
              }
              *puVar4 = 0;
              *(long *)(param_1 + 0x10) = (long)puVar14 + (long)(int)uVar5;
              *(undefined8 **)(param_1 + 0x18) = puVar14;
              *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - uVar5;
              return 0;
            }
          }
        }
      }
    }
  }
LAB_ffffff80081b5c3c:
  *(undefined4 *)(param_1 + 0x24) = 0xfffffff2;
  return 0xfffffff2;
}

