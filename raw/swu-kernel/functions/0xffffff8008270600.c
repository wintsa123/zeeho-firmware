// 功能：功能未能确认；可见对 DC_ZVA 的调用。
// rea decompile_all
// name: FUN_ffffff8008270600
// address: 0xffffff8008270600
// body: available
// range: 0xffffff8008270600-0xffffff8008270697 inclusive
// range: 0xffffff8008270700-0xffffff80082707c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008270600(long *param_1,undefined1 param_2,ulong param_3)

{
  bool bVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  uVar5 = CONCAT11(param_2,param_2);
  uVar2 = CONCAT22(uVar5,uVar5);
  lVar10 = CONCAT44(uVar2,uVar2);
  if (param_3 < 0x10) {
    uVar6 = (uint)param_3;
    plVar12 = param_1;
    if ((uVar6 >> 3 & 1) != 0) {
      plVar12 = param_1 + 1;
      *param_1 = lVar10;
    }
    plVar11 = plVar12;
    if ((uVar6 >> 2 & 1) != 0) {
      plVar11 = (long *)((long)plVar12 + 4);
      *(undefined4 *)plVar12 = uVar2;
    }
    plVar12 = plVar11;
    if ((uVar6 >> 1 & 1) != 0) {
      plVar12 = (long *)((long)plVar11 + 2);
      *(undefined2 *)plVar11 = uVar5;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)plVar12 = param_2;
    }
    return;
  }
  uVar9 = -(long)param_1 & 0xf;
  if (uVar9 != 0) {
    *param_1 = lVar10;
    param_1[1] = lVar10;
    param_3 = param_3 - uVar9;
    param_1 = (long *)((long)param_1 + uVar9);
  }
  if (lVar10 == 0) {
    if (0x3f < (long)param_3) {
      if (0x7f < (long)param_3) {
        uVar4 = dczid_el0;
        if (((((uint)uVar4 >> 4 & 1) == 0) &&
            (uVar6 = 4 << (ulong)((uint)uVar4 & 0xf), uVar9 = (ulong)uVar6, (uVar6 & 0x3f) == 0)) &&
           ((long)uVar9 <= (long)param_3)) {
          uVar7 = -(long)param_1 & uVar9 - 1;
          uVar8 = param_3;
          if (uVar7 != 0) {
            uVar8 = param_3 - uVar7;
            if ((long)uVar8 < 0x40 || (long)uVar8 < (long)uVar9) goto LAB_ffffff8008270700;
            do {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0;
              param_1[5] = 0;
              uVar3 = uVar7 - 0x40;
              param_1[6] = 0;
              param_1[7] = 0;
              param_1 = param_1 + 8;
              bVar1 = 0x3f < (long)uVar7;
              uVar7 = uVar3;
            } while (bVar1);
            param_1 = (long *)((long)param_1 + uVar3);
          }
          uVar7 = uVar8 - uVar9;
          do {
            DC_ZVA(param_1);
            param_1 = (long *)((long)param_1 + uVar9);
            param_3 = uVar7 - uVar9;
            bVar1 = (long)uVar9 <= (long)uVar7;
            uVar7 = param_3;
          } while (bVar1);
          param_3 = param_3 & uVar9 - 1;
          if (param_3 == 0) {
            return;
          }
          goto LAB_ffffff800827065c;
        }
      }
      goto LAB_ffffff8008270700;
    }
  }
  else {
LAB_ffffff800827065c:
    if (0x3f < (long)param_3) {
LAB_ffffff8008270700:
      uVar9 = param_3 - 0x40;
      plVar12 = param_1 + -2;
      do {
        param_1 = plVar12;
        param_1[2] = lVar10;
        param_1[3] = lVar10;
        param_1[4] = lVar10;
        param_1[5] = lVar10;
        param_1[6] = lVar10;
        param_1[7] = lVar10;
        param_1[8] = lVar10;
        param_1[9] = lVar10;
        param_3 = uVar9 - 0x40;
        bVar1 = 0x3f < (long)uVar9;
        uVar9 = param_3;
        plVar12 = param_1 + 8;
      } while (bVar1);
      param_1 = param_1 + 10;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
  }
  if ((param_3 & 0x30) == 0) goto LAB_ffffff8008270684;
  uVar6 = (uint)(param_3 & 0x30);
  plVar12 = param_1;
  if (uVar6 == 0x20) {
LAB_ffffff800827067c:
    plVar11 = plVar12 + 2;
    *plVar12 = lVar10;
    plVar12[1] = lVar10;
  }
  else {
    plVar11 = param_1;
    if (0x1f < uVar6) {
      plVar12 = param_1 + 2;
      *param_1 = lVar10;
      param_1[1] = lVar10;
      goto LAB_ffffff800827067c;
    }
  }
  param_1 = plVar11 + 2;
  *plVar11 = lVar10;
  plVar11[1] = lVar10;
LAB_ffffff8008270684:
  param_3 = param_3 & 0xf;
  if (param_3 != 0) {
    *(long *)((long)param_1 + (param_3 - 0x10)) = lVar10;
    *(long *)((long)param_1 + (param_3 - 8)) = lVar10;
  }
  return;
}

