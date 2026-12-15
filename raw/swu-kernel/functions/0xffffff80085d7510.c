// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80085d7510
// address: 0xffffff80085d7510
// body: available
// range: 0xffffff80085d7510-0xffffff80085d7673 inclusive
// range: 0xffffff80085d7678-0xffffff80085d7693 inclusive
// range: 0xffffff80085d7698-0xffffff80085d76a3 inclusive
// range: 0xffffff80085d76a8-0xffffff80085d7743 inclusive
// range: 0xffffff80085d7748-0xffffff80085d7763 inclusive
// range: 0xffffff80085d7768-0xffffff80085d7793 inclusive
// range: 0xffffff80085d7798-0xffffff80085d77d3 inclusive
// range: 0xffffff80085d77d8-0xffffff80085d77fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d7510(long param_1,undefined8 *param_2,int param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ushort uVar13;
  undefined4 uVar14;
  byte bVar15;
  ulong uVar16;
  
  uVar13 = *(ushort *)(param_1 + 0x36);
  if (uVar13 == 0) {
    uVar13 = 6;
  }
  uVar16 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar9 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  bVar15 = *(byte *)(lVar9 + (ulong)uVar13);
  if (uVar16 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(*(long *)(uVar16 + 0x18) + 0x128);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0xa4);
  if (param_3 == 0) {
    puVar12 = (undefined8 *)(lVar9 + 0x18);
    puVar6 = (undefined8 *)(lVar9 + 8);
  }
  else {
    uVar14 = *(undefined4 *)(param_1 + 0x94);
    puVar12 = (undefined8 *)(lVar9 + 8);
    puVar6 = (undefined8 *)(lVar9 + 0x18);
  }
  *(undefined4 *)param_2 = uVar14;
  uVar16 = 0x28;
  bVar5 = false;
  uVar2 = puVar12[1];
  param_2[5] = *puVar12;
  param_2[6] = uVar2;
  uVar2 = puVar6[1];
  param_2[7] = *puVar6;
  param_2[8] = uVar2;
LAB_ffffff80085d75b4:
  uVar11 = lVar9 + uVar16 + 1;
  if (*(ulong *)(param_1 + 200) <= uVar11) {
    uVar10 = (int)uVar11 - (int)*(ulong *)(param_1 + 200);
    uVar4 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if (uVar4 < uVar10) {
      if (*(uint *)(param_1 + 0x78) < uVar10) {
        return;
      }
      lVar9 = FUN_ffffff80084cd3d0(param_1,uVar10 - uVar4);
      if (lVar9 == 0) {
        return;
      }
    }
  }
  uVar11 = (ulong)*(ushort *)(param_1 + 0xb4);
  lVar7 = *(long *)(param_1 + 0xc0);
  lVar9 = lVar7 + uVar11;
  if (bVar15 != 0x2b) {
    if (bVar15 < 0x2c) {
      if (bVar15 == 6) {
LAB_ffffff80085d76f0:
        if (bVar5) goto LAB_ffffff80085d76c8;
        uVar1 = lVar9 + uVar16 + 4;
        if (*(ulong *)(param_1 + 200) <= uVar1) {
          uVar10 = (int)uVar1 - (int)*(ulong *)(param_1 + 200);
          uVar4 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
          if (uVar4 < uVar10) {
            if ((*(uint *)(param_1 + 0x78) < uVar10) ||
               (lVar9 = FUN_ffffff80084cd3d0(param_1,uVar10 - uVar4), lVar9 == 0))
            goto LAB_ffffff80085d76c8;
            uVar11 = (ulong)*(ushort *)(param_1 + 0xb4);
            lVar7 = *(long *)(param_1 + 0xc0);
          }
        }
        lVar9 = lVar7 + uVar16 + uVar11;
        if (param_3 == 0) {
          lVar8 = 2;
          *(undefined2 *)((long)param_2 + 0x4e) = *(undefined2 *)(lVar7 + uVar16 + uVar11);
        }
        else {
          lVar8 = 0;
          *(undefined2 *)((long)param_2 + 0x4e) = *(undefined2 *)(lVar9 + 2);
        }
        uVar3 = *(undefined2 *)(lVar9 + lVar8);
        *(byte *)((long)param_2 + 0xe) = bVar15;
        *(undefined2 *)((long)param_2 + 0x4c) = uVar3;
        return;
      }
      if (6 < bVar15) {
        if ((bVar15 == 0x11) || (bVar15 == 0x21)) goto LAB_ffffff80085d76f0;
LAB_ffffff80085d76c4:
        *(undefined4 *)((long)param_2 + 0x4c) = 0;
LAB_ffffff80085d76c8:
        *(byte *)((long)param_2 + 0xe) = bVar15;
        return;
      }
      if (bVar15 != 0) goto LAB_ffffff80085d76c4;
      bVar15 = *(byte *)(lVar9 + uVar16);
      uVar16 = (ulong)((int)uVar16 + (*(byte *)(lVar9 + uVar16 + 1) + 1) * 8);
      goto LAB_ffffff80085d75b4;
    }
    if (bVar15 != 0x3c) {
      if (bVar15 < 0x3d) {
        if (bVar15 == 0x2c) {
          bVar5 = true;
          goto LAB_ffffff80085d767c;
        }
        if (bVar15 == 0x3a) {
          if (!bVar5) {
            uVar1 = lVar9 + uVar16 + 2;
            if (*(ulong *)(param_1 + 200) <= uVar1) {
              uVar10 = (int)uVar1 - (int)*(ulong *)(param_1 + 200);
              uVar4 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
              if (uVar4 < uVar10) {
                if ((*(uint *)(param_1 + 0x78) < uVar10) ||
                   (lVar9 = FUN_ffffff80084cd3d0(param_1,uVar10 - uVar4), lVar9 == 0))
                goto LAB_ffffff80085d7658;
                uVar11 = (ulong)*(ushort *)(param_1 + 0xb4);
                lVar7 = *(long *)(param_1 + 0xc0);
              }
            }
            *(undefined1 *)((long)param_2 + 0x4c) = *(undefined1 *)(lVar7 + uVar16 + uVar11);
            *(undefined1 *)((long)param_2 + 0x4d) = *(undefined1 *)(lVar7 + uVar16 + uVar11 + 1);
          }
LAB_ffffff80085d7658:
          *(undefined1 *)((long)param_2 + 0xe) = 0x3a;
          return;
        }
      }
      else if ((bVar15 == 0x84) || (bVar15 == 0x88)) goto LAB_ffffff80085d76f0;
      goto LAB_ffffff80085d76c4;
    }
  }
LAB_ffffff80085d767c:
  bVar15 = *(byte *)(lVar9 + uVar16);
  uVar16 = (ulong)((int)uVar16 + (*(byte *)(lVar9 + uVar16 + 1) + 1) * 8);
  goto LAB_ffffff80085d75b4;
}

