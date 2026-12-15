// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080074d8
// address: 0xffffff80080074d8
// body: available
// range: 0xffffff80080074d8-0xffffff8008007693 inclusive
// range: 0xffffff8008007698-0xffffff8008007703 inclusive
// range: 0xffffff8008007708-0xffffff800800774b inclusive
// range: 0xffffff8008007750-0xffffff80080077e3 inclusive
// range: 0xffffff80080077e8-0xffffff8008007803 inclusive
// range: 0xffffff8008007808-0xffffff800800783f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080074d8
          (undefined8 param_1,long param_2,uint param_3,uint param_4,long param_5,ulong param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong local_20;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  if (param_4 != 0) {
    local_20 = param_6;
    if (param_3 < 8) {
      uVar9 = 8 - param_3;
      if (param_4 < 8 - param_3) {
        uVar9 = param_4;
      }
      if (param_5 == 0) {
        local_20 = param_6 + uVar9;
      }
      else {
        param_5 = param_5 + (ulong)uVar9;
      }
      param_3 = param_3 + uVar9;
      param_4 = param_4 - uVar9;
    }
    uVar15 = (ulong)param_4;
    iVar4 = *(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x24);
    if (8 < iVar4 && param_4 != 0) {
      if (param_4 < 8) {
        return 0xffffffea;
      }
      if (7 < param_3) {
        lVar5 = sp_el0;
        iVar12 = 0;
        uVar9 = 0x18;
        do {
          uVar10 = uVar9 - 8;
          uVar13 = (uint)uVar15;
          if ((int)uVar10 < 0) {
            lVar8 = (long)&local_8 + (ulong)((param_3 + 0x10) - uVar9);
            if (param_5 != 0) goto LAB_ffffff80080076b4;
LAB_ffffff8008007764:
            iVar11 = (int)uVar15;
            uVar16 = local_20;
            if ((local_20 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar16 = 0;
            }
            lVar8 = FUN_ffffff800826f680(lVar8,uVar16,uVar15);
            if (lVar8 != 0) {
              return 0xfffffff2;
            }
            local_20 = local_20 + uVar15;
LAB_ffffff80080076c4:
            param_3 = param_3 + iVar11;
            uVar15 = (ulong)(uVar13 - iVar11);
            uVar7 = FUN_ffffff8008007200(uVar3,param_1,(long)iVar12,local_8);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            if (uVar13 - iVar11 == 0) {
              return 0;
            }
          }
          else {
            if (param_3 < uVar10) {
              uVar14 = uVar10 - param_3;
              if (uVar13 < uVar10 - param_3) {
                uVar14 = uVar13;
              }
              uVar15 = (ulong)uVar14;
              lVar8 = (long)&local_8 + (ulong)((param_3 + 0x10) - uVar9);
              if (param_5 == 0) goto LAB_ffffff8008007764;
LAB_ffffff80080076b4:
              iVar11 = (int)uVar15;
              FUN_ffffff8008270300(lVar8,param_5);
              param_5 = param_5 + uVar15;
              goto LAB_ffffff80080076c4;
            }
            uVar7 = FUN_ffffff8008007200(uVar3,param_1,(long)iVar12,local_8);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
          }
          if (param_3 < uVar10) break;
          uVar13 = uVar9 - 4;
          uVar14 = (uint)uVar15;
          if ((int)uVar13 < 0) {
            lVar8 = (long)&local_c + (ulong)(param_3 - uVar10);
            if (param_5 != 0) goto LAB_ffffff8008007644;
LAB_ffffff80080077ac:
            iVar11 = (int)uVar15;
            uVar16 = local_20;
            if ((local_20 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              uVar16 = 0;
            }
            lVar8 = FUN_ffffff800826f680(lVar8,uVar16,uVar15);
            if (lVar8 != 0) {
              return 0xfffffff2;
            }
            local_20 = local_20 + uVar15;
LAB_ffffff8008007654:
            uVar15 = (ulong)(uVar14 - iVar11);
            uVar7 = FUN_ffffff8008007390(uVar3,param_1,(long)iVar12,local_c);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            if (uVar14 - iVar11 == 0) {
              return 0;
            }
            param_3 = param_3 + iVar11;
            if (param_3 < uVar13) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008007704);
              (*pcVar6)();
            }
          }
          else {
            if (param_3 < uVar13) {
              uVar2 = uVar13 - param_3;
              if (uVar14 < uVar13 - param_3) {
                uVar2 = uVar14;
              }
              uVar15 = (ulong)uVar2;
              lVar8 = (long)&local_c + (ulong)(param_3 - uVar10);
              if (param_5 == 0) goto LAB_ffffff80080077ac;
LAB_ffffff8008007644:
              iVar11 = (int)uVar15;
              FUN_ffffff8008270300(lVar8,param_5);
              param_5 = param_5 + uVar15;
              goto LAB_ffffff8008007654;
            }
            uVar7 = FUN_ffffff8008007390(uVar3,param_1,(long)iVar12,local_c);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
          }
          if ((int)uVar9 < 0) {
            bVar1 = false;
            uVar16 = 0;
            if (param_5 != 0) goto LAB_ffffff8008007600;
LAB_ffffff80080077f4:
            iVar11 = (int)uVar15;
            local_20 = local_20 + uVar15;
            uVar15 = uVar16;
LAB_ffffff8008007604:
            param_3 = param_3 + iVar11;
          }
          else {
            uVar10 = (uint)uVar15;
            if (param_3 < uVar9) {
              uVar13 = uVar9 - param_3;
              if (uVar10 < uVar9 - param_3) {
                uVar13 = uVar10;
              }
              uVar16 = (ulong)(uVar10 - uVar13);
              uVar15 = (ulong)uVar13;
              bVar1 = (int)uVar9 < iVar4 && uVar10 - uVar13 != 0;
              if (param_5 == 0) goto LAB_ffffff80080077f4;
LAB_ffffff8008007600:
              iVar11 = (int)uVar15;
              param_5 = param_5 + uVar15;
              uVar15 = uVar16;
              goto LAB_ffffff8008007604;
            }
            bVar1 = (int)uVar9 < iVar4 && uVar10 != 0;
          }
          iVar12 = iVar12 + 1;
          if (!bVar1) {
            return 0;
          }
          if ((uint)uVar15 < 8) {
            return 0xffffffea;
          }
          bVar1 = uVar9 <= param_3;
          uVar9 = uVar9 + 0x10;
        } while (bVar1);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008007628);
      (*pcVar6)();
    }
  }
  return 0;
}

