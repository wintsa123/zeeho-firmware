// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800856eac0
// address: 0xffffff800856eac0
// body: available
// range: 0xffffff800856eac0-0xffffff800856eb23 inclusive
// range: 0xffffff800856eb28-0xffffff800856eceb inclusive
// range: 0xffffff800856ecf0-0xffffff800856ecfb inclusive
// range: 0xffffff800856ed00-0xffffff800856ede7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800856eac0(long param_1,int *param_2,uint param_3,int param_4,long param_5,int param_6)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    uVar8 = 0xffffffed;
  }
  else {
    FUN_ffffff8008086b80();
    plVar12 = *(long **)(param_1 + 0x18);
    if (plVar12 != (long *)0x0) {
      iVar5 = (int)plVar12[1];
      while (iVar5 != *param_2) {
        plVar12 = (long *)plVar12[6];
        if (plVar12 == (long *)0x0) goto LAB_ffffff800856eb3c;
        iVar5 = (int)plVar12[1];
      }
      FUN_ffffff8008683ea0();
      FUN_ffffff8008086d88();
      plVar6 = (long *)plVar12[2];
      lVar7 = plVar12[4];
      iVar5 = (int)lVar7;
      if (plVar6 != (long *)0x0) {
        while( true ) {
          if (lVar7 == 0) {
            *(bool *)((long)plVar6 + 0x21) = plVar6[3] != 0;
            plVar6 = (long *)*plVar6;
          }
          else {
            bVar4 = false;
            if ((long)iVar5 == plVar6[2]) {
              bVar4 = plVar6[3] == 0;
            }
            *(bool *)((long)plVar6 + 0x21) = bVar4;
            plVar6 = (long *)*plVar6;
          }
          if (plVar6 == (long *)0x0) break;
          lVar7 = plVar12[4];
        }
      }
      iVar5 = *(int *)((long)plVar12 + 0xc);
      if (param_6 == 0) {
        plVar12[(long)(int)param_3 + 4] = plVar12[(long)(int)param_3 + 4] + 1;
      }
      if (0 < param_4) {
        uVar10 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
        lVar7 = 0;
        do {
          plVar6 = (long *)plVar12[2];
          if (plVar6 == (long *)0x0) {
            plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x28);
            if (plVar6 == (long *)0x0) {
LAB_ffffff800856ed24:
              if (param_6 == 0) {
                plVar12[(long)(int)param_3 + 4] = plVar12[(long)(int)param_3 + 4] + -1;
              }
              if (0 < (int)lVar7) {
                lVar9 = param_5;
                do {
                  lVar1 = lVar9 + 4;
                  FUN_ffffff800856d5a8(plVar12,(ulong)param_3,lVar9);
                  lVar9 = lVar1;
                } while (param_5 + ((ulong)((int)lVar7 - 1) + 1) * 4 != lVar1);
              }
              uVar8 = 0xffffff97;
              goto LAB_ffffff800856ed70;
            }
            *(undefined4 *)(plVar6 + 1) = *(undefined4 *)(param_5 + lVar7 * 4);
            plVar12[2] = (long)plVar6;
          }
          else {
            iVar2 = *(int *)(param_5 + lVar7 * 4);
            plVar11 = plVar6;
            if (iVar2 != (int)plVar6[1]) {
              do {
                plVar6 = (long *)*plVar11;
                if (plVar6 == (long *)0x0) {
                  plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x28);
                  if (plVar6 == (long *)0x0) goto LAB_ffffff800856ed24;
                  *(undefined4 *)(plVar6 + 1) = *(undefined4 *)(param_5 + lVar7 * 4);
                  *plVar11 = (long)plVar6;
                  break;
                }
                plVar11 = plVar6;
              } while (*(int *)(plVar6 + 1) != iVar2);
            }
          }
          lVar9 = *(long *)((long)plVar6 + uVar10 + 0x10) + 1;
          *(long *)((long)plVar6 + uVar10 + 0x10) = lVar9;
          if (lVar9 == 1) {
            FUN_ffffff800852bbf0(*plVar12);
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != (ulong)(param_4 - 1) + 1);
      }
      if ((iVar5 == 0) == (plVar12[4] != 0)) {
        uVar8 = 0;
        iVar5 = FUN_ffffff800856dae8(plVar12);
        if (iVar5 != 0) {
          FUN_ffffff800856e7d8(param_1);
        }
      }
      else {
        plVar6 = (long *)*plVar12;
        lVar7 = *(long *)(*plVar6 + 0x498);
        if (plVar12[4] == 0) {
          if (plVar12[5] != 0) {
            *(undefined4 *)((long)plVar12 + 0xc) = 1;
          }
        }
        else {
          *(undefined4 *)((long)plVar12 + 0xc) = 0;
        }
        cVar3 = (char)plVar6[10];
        if (cVar3 == '\0') {
          cVar3 = *(char *)(lVar7 + 0x648);
        }
        *(char *)((long)plVar12 + 0x81) = cVar3;
        *(char *)((long)plVar6 + 0x52) = cVar3;
        for (plVar6 = (long *)plVar12[2]; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
          *(undefined1 *)((long)plVar6 + 0x22) = 0;
        }
        uVar8 = 0;
        FUN_ffffff800856e7d8();
      }
LAB_ffffff800856ed70:
      FUN_ffffff80086842b0(plVar12 + 0xf);
      return uVar8;
    }
LAB_ffffff800856eb3c:
    FUN_ffffff8008086d88();
    uVar8 = 0xfffffffd;
  }
  return uVar8;
}

