// 功能：功能未能确认；可见将 param_1 写入 lVar6 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b17d8
// address: 0xffffff80082b17d8
// body: available
// range: 0xffffff80082b17d8-0xffffff80082b18fb inclusive
// range: 0xffffff80082b1900-0xffffff80082b19db inclusive
// range: 0xffffff80082b19e0-0xffffff80082b1a1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082b17d8(long *param_1,undefined4 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (((((param_1 == (long *)0x0) || (*param_1 == 0)) || (lVar6 = param_1[3], lVar6 == 0)) ||
      (*(int *)((long)param_1 + 0x24) == 0)) ||
     ((((*(long *)(lVar6 + 0x10) == 0 || (*(long *)(lVar6 + 0x28) == 0)) ||
       (*(long *)(lVar6 + 0x30) == 0)) && (*(long *)(lVar6 + 0x38) == 0)))) {
    return -0x16;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089f6b98);
  iVar8 = (int)param_1[4];
  iVar9 = *(int *)((long)param_1 + 0x24);
  if (iVar8 < 0x400) {
    iVar5 = iVar8;
    if (iVar8 < 0) {
      iVar5 = 0;
    }
    iVar5 = FUN_ffffff800827f140(0xffffff8008abde28,0x400,(long)iVar5,iVar9,0,0);
    if (iVar8 < 0 || iVar8 == iVar5) {
      if ((uint)(iVar9 + iVar5) < 0x401) {
        iVar8 = iVar5;
        if (-1 < iVar5) {
          iVar8 = -0xc;
          lVar6 = FUN_ffffff8008150d68((ulong)*(uint *)((long)param_1 + 0x24) << 6,0x24080c0);
          param_1[5] = lVar6;
          if (lVar6 != 0) {
            *(int *)(param_1 + 4) = iVar5;
            if (*(int *)((long)param_1 + 0x24) == 0) {
              uVar7 = 0;
            }
            else {
              uVar10 = 0;
              while( true ) {
                lVar6 = lVar6 + uVar10 * 0x40;
                *(long **)(lVar6 + 0x18) = param_1;
                lVar3 = param_1[4];
                *(undefined4 *)(lVar6 + 0x38) = param_2;
                iVar9 = (int)uVar10;
                iVar8 = iVar9 + (int)lVar3;
                *(int *)(lVar6 + 0x10) = iVar9;
                *(int *)(lVar6 + 0x14) = iVar8;
                uVar10 = (ulong)(iVar9 + 1U);
                if (*(code **)(param_1[3] + 0x40) != (code *)0x0) {
                  (**(code **)(param_1[3] + 0x40))(param_1,lVar6,lVar6 + 0x30);
                  iVar8 = *(int *)(lVar6 + 0x14);
                }
                FUN_ffffff8008276b20(&DAT_ffffff80089f6bc0,iVar8,0,lVar6);
                uVar7 = *(uint *)((long)param_1 + 0x24);
                if (uVar7 <= iVar9 + 1U) break;
                lVar6 = param_1[5];
              }
              iVar5 = (int)param_1[4];
            }
            FUN_ffffff800827eab8(0xffffff8008abde28,iVar5,uVar7);
            plVar2 = param_1 + 1;
            param_1[1] = (long)plVar2;
            puVar4 = PTR_DAT_ffffff80089f6bd0;
            plVar1 = (long *)(PTR_DAT_ffffff80089f6bd0 + 8);
            PTR_DAT_ffffff80089f6bd0 = (undefined *)plVar2;
            *plVar1 = (long)plVar2;
            param_1[1] = (long)puVar4;
            param_1[2] = (long)&PTR_DAT_ffffff80089f6bd0;
            if (((*param_1 != 0) && (*(long *)(*param_1 + 0x230) != 0)) && (param_1[6] == 0)) {
              param_1[6] = (long)FUN_ffffff80082b21d0;
              *(undefined4 *)(param_1 + 7) = 2;
            }
            iVar8 = 0;
            FUN_ffffff80082b33b8(param_1);
          }
        }
      }
      else {
        iVar8 = -0x1c;
      }
    }
    else {
      iVar8 = -0x11;
    }
  }
  else {
    iVar8 = -0x16;
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f6b98);
  return iVar8;
}

