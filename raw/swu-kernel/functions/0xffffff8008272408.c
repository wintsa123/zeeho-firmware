// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008272408
// address: 0xffffff8008272408
// body: available
// range: 0xffffff8008272408-0xffffff800827260b inclusive
// range: 0xffffff8008272610-0xffffff800827261b inclusive
// range: 0xffffff8008272620-0xffffff8008272633 inclusive
// range: 0xffffff8008272638-0xffffff800827263b inclusive
// range: 0xffffff8008272640-0xffffff8008272663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008272408(long *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long **pplVar10;
  long *local_20;
  long *local_18 [3];
  
  if ((int)param_2 < 0) {
    return;
  }
  uVar7 = (int)param_1[2] * 8;
  uVar6 = uVar7;
  if (0x1f < (int)uVar7) {
    uVar6 = 0x1f;
  }
  if ((1 << (ulong)(uVar6 & 0x1f)) + -1 < (int)param_2) {
    FUN_ffffff80082723e0();
    return;
  }
  uVar7 = uVar7 - 8;
  pplVar10 = &local_20;
  lVar8 = param_1[1];
  local_20 = param_1 + 1;
  if (0 < (int)uVar7 && lVar8 != 0) {
    do {
      uVar2 = (int)param_2 >> (uVar7 & 0x1f);
      uVar6 = uVar2 & 0xff;
      uVar4 = (ulong)(uVar6 >> 6);
      uVar7 = uVar7 - 8;
      lVar1 = lVar8 + (long)(int)uVar6 * 8;
      uVar5 = *(ulong *)(lVar8 + 0x810 + uVar4 * 8);
      pplVar10 = pplVar10 + 1;
      *pplVar10 = (long *)(lVar1 + 8);
      *(ulong *)(lVar8 + 0x810 + uVar4 * 8) =
           uVar5 & (1L << ((ulong)uVar2 & 0x3f) ^ 0xffffffffffffffffU);
      lVar8 = *(long *)(lVar1 + 8);
    } while (0 < (int)uVar7 && lVar8 != 0);
  }
  if (lVar8 != 0) {
    lVar1 = lVar8 + 0x810;
    uVar4 = (ulong)((param_2 & 0xff) >> 6);
    if ((*(ulong *)(lVar1 + uVar4 * 8) >> (ulong)(param_2 & 0x3f) & 1) != 0) {
      plVar9 = *pplVar10;
      *(ulong *)(lVar1 + uVar4 * 8) =
           *(ulong *)(lVar1 + uVar4 * 8) & (1L << (ulong)(param_2 & 0x3f) ^ 0xffffffffffffffffU);
      *(undefined8 *)(lVar8 + (long)(int)(param_2 & 0xff) * 8 + 8) = 0;
      if (plVar9 == (long *)0x0) {
        lVar8 = 0;
        *(undefined4 *)(param_1 + 2) = 0;
LAB_ffffff800827256c:
        if (lVar8 != 0) {
          if (*param_1 == lVar8) {
            *param_1 = 0;
          }
          FUN_ffffff800808c3d0(lVar8 + 0x810,FUN_ffffff8008272668);
        }
      }
      else {
        iVar3 = *(int *)(*plVar9 + 0x808) + -1;
        *(int *)(*plVar9 + 0x808) = iVar3;
        if (iVar3 == 0) {
          do {
            lVar8 = *plVar9;
            *plVar9 = 0;
            pplVar10 = pplVar10 + -1;
            plVar9 = *pplVar10;
            while( true ) {
              if (plVar9 == (long *)0x0) {
                *(undefined4 *)(param_1 + 2) = 0;
                goto LAB_ffffff800827256c;
              }
              iVar3 = *(int *)(*plVar9 + 0x808) + -1;
              *(int *)(*plVar9 + 0x808) = iVar3;
              if (iVar3 != 0) goto LAB_ffffff800827256c;
              if (lVar8 == 0) break;
              if (*param_1 == lVar8) {
                *param_1 = 0;
                FUN_ffffff800808c3d0(lVar8 + 0x810,FUN_ffffff8008272668);
              }
              else {
                FUN_ffffff800808c3d0(lVar8 + 0x810,FUN_ffffff8008272668);
              }
              lVar8 = *plVar9;
              *plVar9 = 0;
              pplVar10 = pplVar10 + -1;
              plVar9 = *pplVar10;
            }
          } while( true );
        }
      }
      goto LAB_ffffff800827258c;
    }
  }
  FUN_ffffff80082723e0();
LAB_ffffff800827258c:
  lVar8 = param_1[1];
  if ((((lVar8 == 0) || (*(int *)(lVar8 + 0x808) != 1)) || ((int)param_1[2] < 2)) ||
     (*(long *)(lVar8 + 8) == 0)) {
    return;
  }
  param_1[1] = *(long *)(lVar8 + 8);
  *(int *)(param_1 + 2) = (int)param_1[2] + -1;
  *(undefined4 *)(lVar8 + 0x808) = 0;
  FUN_ffffff800827eb38(lVar8 + 0x810,0,0x100);
  if (*param_1 == lVar8) {
    *param_1 = 0;
  }
  FUN_ffffff800808c3d0(lVar8 + 0x810,FUN_ffffff8008272668);
  return;
}

