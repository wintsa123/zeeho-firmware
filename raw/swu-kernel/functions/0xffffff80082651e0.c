// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082651e0
// address: 0xffffff80082651e0
// body: available
// range: 0xffffff80082651e0-0xffffff80082653e3 inclusive
// range: 0xffffff80082653f0-0xffffff800826552f inclusive
// range: 0xffffff80082655cc-0xffffff80082655f7 inclusive
// range: 0xffffff80082655fc-0xffffff800826560b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082651e0(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  
  FUN_ffffff8008014090();
  lVar7 = *param_2;
  if (((lVar7 != 0) && (uVar12 = *(uint *)(lVar7 + 0x28), uVar12 != 0)) &&
     (uVar3 = *(uint *)(lVar7 + 0x18) >> 0x1d, 1 < uVar3 - 2)) {
    if ((*(uint *)(param_1 + 0x44c) & 1) == 0) {
      uVar9 = *(ulong *)(param_1 + 0x5b8);
      lVar11 = 0;
      if (_DAT_ffffff8008abc8f8 <= uVar9) {
        return;
      }
    }
    else {
      if (_DAT_ffffff8008abd190 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80082655f4);
        (*pcVar6)();
      }
      uVar9 = *(ulong *)(param_1 + 0x5b8);
      lVar11 = _DAT_ffffff8008abd190;
    }
    uVar8 = *(uint *)(lVar7 + 0x2c);
    iVar13 = *(int *)(lVar7 + 0x30);
    lVar15 = *(long *)(lVar7 + 0x60);
    uVar14 = (ulong)uVar8;
    uVar10 = *(int *)(lVar15 + uVar14 * 0x10 + 8) - iVar13;
    if (uVar12 < uVar10) {
      uVar10 = uVar12;
    }
    if (uVar9 < (ulong)(*(long *)(lVar15 + uVar14 * 0x10) + 0x4100000000 +
                        (DAT_ffffff80087f04b0 >> 0xc) * 0x40 >> 6)) {
LAB_ffffff8008265404:
      uVar12 = 0;
      lVar7 = FUN_ffffff8008243eb0(lVar7,0x2400000,_DAT_ffffff8008abc878);
      uVar8 = (uint)*(ushort *)(lVar7 + 0x58);
      puVar16 = *(ulong **)(lVar7 + 0x60);
      if (*(ushort *)(lVar7 + 0x58) != 0) {
        puVar5 = (undefined8 *)sp_el0;
        do {
          uVar9 = *puVar16;
          if (*(ulong *)(param_1 + 0x5b8) <
              (ulong)((long)((DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 + uVar9) >> 6)) {
            uVar14 = FUN_ffffff8008102d48(lVar11,*(undefined4 *)(param_1 + 0x44c));
            *puVar16 = uVar14;
            FUN_ffffff800811ff50(uVar14,0xd);
            if (uVar3 != 0) {
              FUN_ffffff800801a8c8(uVar9);
              uVar14 = *puVar16;
              uVar8 = *(uint *)((long)puVar16 + 0xc);
              *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
              *(int *)(puVar5 + 0xfd) = *(int *)(puVar5 + 0xfd) + 1;
              FUN_ffffff8008270300
                        (((uVar14 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar8,
                         ((uVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                         (ulong)*(uint *)((long)puVar16 + 0xc),(int)puVar16[1]);
              iVar13 = *(int *)(puVar5 + 0xfd);
              *(int *)(puVar5 + 0xfd) = iVar13 + -1;
              if (iVar13 + -1 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80082655f8);
                (*pcVar6)();
              }
              iVar13 = *(int *)(puVar5 + 2);
              *(int *)(puVar5 + 2) = iVar13 + -1;
              if ((iVar13 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
                uVar8 = (uint)*(ushort *)(lVar7 + 0x58);
                goto LAB_ffffff8008265438;
              }
            }
            uVar8 = (uint)*(ushort *)(lVar7 + 0x58);
          }
LAB_ffffff8008265438:
          uVar12 = uVar12 + 1;
          puVar16 = puVar16 + 2;
        } while (uVar12 < uVar8);
      }
      *(ushort *)(lVar7 + 0x1c) = *(ushort *)(lVar7 + 0x1c) | 8;
      if (lVar11 == 0) {
        if (uVar3 == 0) {
          *(code **)(lVar7 + 0x48) = FUN_ffffff8008265198;
        }
        else {
          *(code **)(lVar7 + 0x48) = FUN_ffffff8008264fd8;
        }
      }
      else if (uVar3 == 0) {
        *(code **)(lVar7 + 0x48) = FUN_ffffff8008265610;
      }
      else {
        *(code **)(lVar7 + 0x48) = FUN_ffffff8008264fa0;
      }
      *(long *)(lVar7 + 0x50) = *param_2;
      *param_2 = lVar7;
    }
    else {
      if (2 < uVar3 - 2) goto LAB_ffffff8008265320;
LAB_ffffff80082652bc:
      uVar12 = uVar12 - uVar10;
      while (uVar12 != 0) {
        uVar14 = (ulong)uVar8;
        do {
          lVar7 = *param_2;
          lVar15 = *(long *)(lVar7 + 0x60);
          uVar10 = *(int *)(lVar15 + uVar14 * 0x10 + 8) - iVar13;
          if (uVar12 < uVar10) {
            uVar10 = uVar12;
          }
          if (*(ulong *)(param_1 + 0x5b8) <
              (ulong)(*(long *)(lVar15 + uVar14 * 0x10) + 0x4100000000 +
                      (DAT_ffffff80087f04b0 >> 0xc) * 0x40 >> 6)) goto LAB_ffffff8008265404;
          if ((*(uint *)(lVar7 + 0x18) >> 0x1d) - 2 < 3) goto LAB_ffffff80082652bc;
LAB_ffffff8008265320:
          if ((uVar12 < uVar10) && (DAT_ffffff8008a8b655 == '\0')) {
            DAT_ffffff8008a8b655 = 1;
            FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80082653e4);
            (*pcVar6)();
          }
        } while (uVar10 == 0);
        while( true ) {
          uVar1 = uVar12;
          if (uVar10 < uVar12) {
            uVar1 = uVar10;
          }
          iVar2 = *(int *)(lVar15 + uVar14 * 0x10 + 8);
          uVar4 = iVar2 - iVar13;
          if (uVar1 < uVar4) {
            uVar4 = uVar1;
          }
          iVar13 = iVar13 + uVar4;
          uVar10 = uVar10 - uVar4;
          uVar12 = uVar12 - uVar4;
          if (iVar2 == iVar13) {
            uVar8 = uVar8 + 1;
            iVar13 = 0;
          }
          if (uVar10 == 0) break;
          uVar14 = (ulong)uVar8;
        }
      }
    }
  }
  return;
}

