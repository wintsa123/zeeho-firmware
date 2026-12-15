// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008402c00
// address: 0xffffff8008402c00
// body: available
// range: 0xffffff8008402c00-0xffffff8008402c3b inclusive
// range: 0xffffff8008402c40-0xffffff8008402e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008402c00(long param_1,long *param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  long *plVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  int iVar8;
  long *plVar9;
  undefined1 *puVar10;
  byte bVar11;
  long lVar12;
  undefined2 *puVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  int iVar17;
  ulong uVar18;
  
  FUN_ffffff8008014090();
  if (*param_2 == 0) {
    plVar4 = (long *)0xffffffffffffffea;
  }
  else {
    uVar18 = 0;
    do {
      iVar17 = (int)uVar18;
      uVar1 = iVar17 + 1;
      uVar18 = (ulong)uVar1;
    } while (param_2[uVar18] != 0);
    plVar4 = (long *)0xffffffffffffffea;
    if (uVar1 != 0) {
      plVar4 = (long *)FUN_ffffff8008150d68
                                 ((iVar17 + 2U) * 8 + 0x10 + (uVar1 * 2 + param_3 * uVar1) * 0x10,
                                  0x24000c0);
      if (plVar4 == (long *)0x0) {
        plVar4 = (long *)&DAT_fffffffffffffff4;
      }
      else {
        uVar5 = (ulong)(param_3 - 1);
        plVar9 = plVar4 + (ulong)(iVar17 + 2U) + 2;
        lVar12 = 0;
        do {
          puVar13 = (undefined2 *)param_2[lVar12];
          plVar16 = plVar9 + 2;
          plVar4[lVar12 + 2] = (long)plVar9;
          uVar3 = *puVar13;
          plVar9[1] = (long)plVar16;
          *(undefined2 *)plVar9 = uVar3;
          lVar14 = *(long *)(puVar13 + 4);
          if (param_3 != 0) {
            puVar7 = (undefined8 *)(lVar14 + 8);
            plVar9 = plVar16;
            do {
              puVar10 = (undefined1 *)*puVar7;
              puVar7 = puVar7 + 2;
              puVar2 = &DAT_ffffff800879ae00;
              if (puVar10 != (undefined1 *)0x0) {
                puVar2 = puVar10;
              }
              plVar9[1] = (long)puVar2;
              plVar9 = plVar9 + 2;
            } while (puVar7 != (undefined8 *)(lVar14 + uVar5 * 0x10 + 0x18));
            plVar16 = plVar16 + uVar5 * 2 + 2;
          }
          lVar12 = lVar12 + 1;
          plVar16[1] = 0;
          plVar9 = plVar16 + 2;
        } while ((uint)lVar12 < uVar1);
        plVar4[uVar18 + 2] = 0;
        if (plVar4 < (long *)0xfffffffffffff001) {
          bVar11 = *(byte *)(param_1 + 0x78);
          if (*(long *)(*(byte **)(plVar4[2] + 8) + 8) != 0) {
            iVar8 = bVar11 + 1;
            pbVar6 = *(byte **)(plVar4[2] + 8);
            if (bVar11 < 0xfe) {
              do {
                bVar11 = (byte)iVar8;
                iVar8 = iVar8 + 1;
                *pbVar6 = bVar11;
                if (*(long *)(pbVar6 + 0x18) == 0) goto LAB_ffffff8008402da4;
                pbVar6 = pbVar6 + 0x10;
              } while (iVar8 != 0xff);
            }
            FUN_ffffff8008151e68(plVar4);
            return (long *)0xffffffffffffffed;
          }
LAB_ffffff8008402da4:
          *(byte *)(param_1 + 0x78) = bVar11;
          if (uVar1 != 1) {
            plVar9 = plVar4 + 3;
            do {
              lVar12 = 0;
              lVar14 = *(long *)(*plVar9 + 8);
              lVar15 = *(long *)(plVar4[2] + 8);
              if (param_3 != 0) {
                do {
                  *(undefined1 *)(lVar14 + lVar12) = *(undefined1 *)(lVar15 + lVar12);
                  lVar12 = lVar12 + 0x10;
                } while (lVar12 != uVar5 * 0x10 + 0x10);
              }
              plVar9 = plVar9 + 1;
            } while (plVar9 != plVar4 + (ulong)(iVar17 - 1) + 4);
          }
          puVar7 = *(undefined8 **)(param_1 + 0x68);
          *(long **)(param_1 + 0x68) = plVar4;
          *plVar4 = param_1 + 0x60;
          plVar4[1] = (long)puVar7;
          *puVar7 = plVar4;
          return *(long **)(plVar4[2] + 8);
        }
      }
    }
  }
  return plVar4;
}

