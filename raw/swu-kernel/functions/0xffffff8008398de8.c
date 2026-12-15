// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008398de8
// address: 0xffffff8008398de8
// body: available
// range: 0xffffff8008398de8-0xffffff8008398e53 inclusive
// range: 0xffffff8008398e58-0xffffff8008398eab inclusive
// range: 0xffffff8008398eb0-0xffffff8008398fa3 inclusive
// range: 0xffffff8008398fa8-0xffffff8008398fcb inclusive
// range: 0xffffff8008398fd0-0xffffff8008399027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008398de8(long param_1,uint param_2,long param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  
  lVar1 = param_1 + 0x130;
  FUN_ffffff8008014090();
  plVar2 = (long *)(param_1 + 0x120);
  FUN_ffffff8008681820(lVar1);
  if ((plVar2 == *(long **)(param_1 + 0x120)) && (param_2 <= *(uint *)(param_1 + 0x158))) {
    lVar9 = 0;
    plVar6 = (long *)0x0;
    uVar8 = param_2;
    do {
      cVar5 = FUN_ffffff8008393d80(param_1,uVar8);
      if ((cVar5 == '\0') &&
         ((cVar5 = FUN_ffffff8008393970(param_1,uVar8), cVar5 != '\0' ||
          (cVar5 = FUN_ffffff80083938e0(param_1,uVar8), cVar5 != '\0')))) {
        if (plVar6 == (long *)0x0) {
          plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
          if (plVar6 == (long *)0x0) {
            FUN_ffffff8008398930(param_1);
            FUN_ffffff8008681908(lVar1);
            return param_2;
          }
          plVar6[2] = lVar9;
          *(uint *)(plVar6 + 4) = uVar8;
        }
        lVar9 = lVar9 + (ulong)*(uint *)(param_1 + 0x118);
      }
      else if (plVar6 != (long *)0x0) {
        plVar6[3] = lVar9 + -1;
        *(uint *)((long)plVar6 + 0x24) = uVar8 - *(int *)(param_1 + 0x1d4);
        puVar7 = *(undefined8 **)(param_1 + 0x128);
        *(long **)(param_1 + 0x128) = plVar6;
        *plVar6 = (long)plVar2;
        plVar6[1] = (long)puVar7;
        *puVar7 = plVar6;
        plVar6 = (long *)0x0;
      }
      uVar8 = uVar8 + *(int *)(param_1 + 0x1d4);
    } while (uVar8 <= *(uint *)(param_1 + 0x158));
    if (plVar6 != (long *)0x0) {
      plVar6[3] = lVar9 + -1;
      *(uint *)((long)plVar6 + 0x24) = uVar8 - *(int *)(param_1 + 0x1d4);
      puVar7 = *(undefined8 **)(param_1 + 0x128);
      *(long **)(param_1 + 0x128) = plVar6;
      *plVar6 = (long)plVar2;
      plVar6[1] = (long)puVar7;
      *puVar7 = plVar6;
      plVar6 = *(long **)(param_1 + 0x120);
      goto joined_r0xffffff8008398f9c;
    }
  }
  plVar6 = *(long **)(param_1 + 0x120);
joined_r0xffffff8008398f9c:
  if (plVar2 == plVar6) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008398fa4);
    (*pcVar4)();
  }
  plVar6 = *(long **)(param_1 + 0x120);
  if (plVar2 != *(long **)(param_1 + 0x120)) {
    while( true ) {
      lVar9 = plVar6[2];
      if ((lVar9 <= param_3) && (param_3 <= plVar6[3])) {
        uVar8 = *(uint *)(param_1 + 0x118);
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = (uint)((int)param_3 - (int)lVar9) / uVar8;
        }
        *param_4 = (ulong)(uVar8 * uVar3) + lVar9;
        FUN_ffffff8008681908(lVar1);
        return (int)plVar6[4] + uVar3 * *(int *)(param_1 + 0x1d4);
      }
      *param_4 = plVar6[3];
      if (plVar2 == (long *)*plVar6) break;
      plVar6 = (long *)*plVar6;
    }
    param_2 = *(uint *)((long)plVar6 + 0x24);
  }
  FUN_ffffff8008681908(lVar1);
  return param_2;
}

