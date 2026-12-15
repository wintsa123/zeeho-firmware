// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c7990
// address: 0xffffff80080c7990
// body: available
// range: 0xffffff80080c7990-0xffffff80080c7b2b inclusive
// range: 0xffffff80080c7b30-0xffffff80080c7c63 inclusive
// range: 0xffffff80080c7c84-0xffffff80080c7d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c7990(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = FUN_ffffff8008270990();
  puVar2 = PTR_DAT_ffffff80089be150;
  puVar10 = *(undefined **)(PTR_DAT_ffffff80089be150 + 8);
  local_4 = FUN_ffffff80080e3eb0(param_1,uVar3,&local_10,&local_14);
  local_8 = FUN_ffffff8008270990(local_10);
  if (local_14 != 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c7c64);
    (*pcVar11)();
  }
  FUN_ffffff8008681820(PTR_DAT_ffffff80089be150 + 0x10);
  lVar6 = FUN_ffffff80080c4380(puVar10);
  if (lVar6 == 0) {
    iVar5 = -0xc;
  }
  else if (DAT_ffffff80089bdadc == 0) {
    iVar5 = 0;
    FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
    for (plVar14 = (long *)_DAT_ffffff8008aae488; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14
        ) {
      iVar4 = *(int *)(plVar14 + 2);
      uVar13 = 0;
      if (0 < iVar4) {
        do {
          while( true ) {
            lVar9 = plVar14[1];
            uVar12 = -(uVar13 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
            if (((uint)*(undefined8 *)(lVar9 + uVar12 + 8) >> 0x19 & 1) != 0) break;
            iVar4 = FUN_ffffff80080c6090(*(undefined8 *)(lVar9 + uVar12),&local_10,0,0);
            if (iVar4 == 0) {
LAB_ffffff80080c7aa8:
              iVar4 = *(int *)(plVar14 + 2);
            }
            else {
              plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x40);
              if (plVar7 == (long *)0x0) {
                if (iVar5 == 0) {
                  iVar5 = -0xc;
                }
                goto LAB_ffffff80080c7c00;
              }
              iVar5 = iVar5 + 1;
              pcVar11 = *(code **)(param_2 + 8);
              plVar7[5] = param_3;
              if ((pcVar11 != (code *)0x0) &&
                 (iVar4 = (*pcVar11)(param_2,*(undefined8 *)(lVar9 + uVar12),plVar7 + 5), iVar4 < 0)
                 ) {
                FUN_ffffff8008151e68(plVar7);
                iVar4 = *(int *)(plVar14 + 2);
                break;
              }
              lVar8 = FUN_ffffff80080c2550(lVar6,*(undefined8 *)(lVar9 + uVar12));
              if ((lVar8 == 0) &&
                 (iVar4 = FUN_ffffff80080c2ab8(lVar6,*(undefined8 *)(lVar9 + uVar12)), iVar4 < 0)) {
                FUN_ffffff8008151e68(plVar7);
                iVar5 = iVar4;
                goto LAB_ffffff80080c7c00;
              }
              plVar7[2] = param_2;
              lVar9 = *(long *)(lVar9 + uVar12);
              plVar7[4] = lVar9;
              uVar12 = (ulong)(lVar9 * 0x61c8864680b583eb) >> 0x39;
              lVar9 = (&DAT_ffffff80089bdae0)[uVar12];
              *plVar7 = lVar9;
              plVar7[1] = (long)(&DAT_ffffff80089bdae0 + uVar12);
              (&DAT_ffffff80089bdae0)[uVar12] = plVar7;
              if (lVar9 == 0) goto LAB_ffffff80080c7aa8;
              *(long **)(lVar9 + 8) = plVar7;
              iVar4 = *(int *)(plVar14 + 2);
            }
            uVar1 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar1;
            if (iVar4 <= (int)uVar1) goto LAB_ffffff80080c7ab8;
          }
          uVar1 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar1;
        } while ((int)uVar1 < iVar4);
      }
LAB_ffffff80080c7ab8:
    }
    iVar4 = FUN_ffffff80080c4118(&PTR_LAB_ffffff80089be0e8,1,puVar2 + 8,lVar6);
    if (_DAT_ffffff8008aae4dc == 0) {
      plVar14 = &DAT_ffffff80089bdae0;
      do {
        lVar9 = *plVar14;
        plVar14 = plVar14 + 1;
        if (lVar9 != 0) {
          FUN_ffffff80080c7738(&PTR_LAB_ffffff80089be0e8,0);
          _DAT_ffffff8008aae4dc = 1;
          break;
        }
      } while (plVar14 != &DAT_ffffff80089bdee0);
    }
    else if (DAT_ffffff80089bdad8 != 0) {
      DAT_ffffff80089be0f8 = DAT_ffffff80089be0f8 | 0x800;
      DAT_ffffff80089be158 = 0;
      DAT_ffffff80089be160 = puVar10;
      FUN_ffffff80080c5610(1);
      DAT_ffffff80089be158 = 0;
      DAT_ffffff80089be160 = (undefined *)0x0;
      DAT_ffffff80089be0f8 = DAT_ffffff80089be0f8 & 0xfffffffffffff7ff;
    }
    if (iVar4 == 0) {
      if (puVar10 != (undefined *)0x0 && puVar10 != &DAT_ffffff80086a0c68) {
        FUN_ffffff800808c4a8(puVar10 + 0x18,FUN_ffffff80080c2aa0);
      }
    }
    else {
      iVar5 = iVar4;
    }
LAB_ffffff80080c7c00:
    FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  }
  else {
    iVar5 = -0x13;
  }
  FUN_ffffff8008681908(PTR_DAT_ffffff80089be150 + 0x10);
  FUN_ffffff80080c2958(lVar6);
  return iVar5;
}

