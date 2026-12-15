// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008084af8
// address: 0xffffff8008084af8
// body: available
// range: 0xffffff8008084af8-0xffffff8008084b8b inclusive
// range: 0xffffff8008084b90-0xffffff8008084c03 inclusive
// range: 0xffffff8008084c08-0xffffff8008084c5b inclusive
// range: 0xffffff8008084c60-0xffffff8008084d13 inclusive
// range: 0xffffff8008084d18-0xffffff8008084d57 inclusive
// range: 0xffffff8008084d60-0xffffff8008084da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008084af8
                (long param_1,ulong param_2,int param_3,undefined4 param_4,undefined8 param_5,
                uint param_6,undefined8 param_7)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) && (param_1 = _DAT_ffffff8008aaaed8, _DAT_ffffff8008aaaed8 == 0)) {
    FUN_ffffff80080fcfec(s_domain_is_NULL__cannot_allocate_I_ffffff800878b568);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008084d58);
    (*pcVar1)();
  }
  if (*(long *)(*(long *)(param_1 + 0x18) + 0x28) == 0) {
    param_2 = 0xffffffda;
  }
  else if (((param_6 & 0xff & ~(uint)param_2 >> 0x1f) != 0) ||
          (param_2 = FUN_ffffff8008084738(param_2 & 0xffffffff,param_3,0,param_4,param_7),
          -1 < (int)param_2)) {
    uVar9 = param_2 & 0xffffffff;
    if (param_3 == 0) {
      FUN_ffffff8008681820(&DAT_ffffff80089d3778);
      uVar2 = FUN_ffffff8008084990(param_1,uVar9,0,param_5);
      if (-1 < (int)uVar2) goto LAB_ffffff8008084cec;
    }
    else {
      iVar10 = 0;
      do {
        lVar3 = FUN_ffffff8008080388(iVar10 + (int)param_2);
        *(long *)(lVar3 + 0x20) = param_1;
        for (lVar6 = *(long *)(param_1 + 0x48); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x48)) {
          lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
          if (lVar5 == 0) {
            param_2 = 0xfffffff4;
            FUN_ffffff8008083d78(uVar9,iVar10 + 1);
            goto LAB_ffffff8008084bd8;
          }
          *(long *)(lVar3 + 0x28) = lVar5;
          *(undefined4 *)(lVar5 + 4) = *(undefined4 *)(lVar3 + 4);
          uVar4 = *(undefined8 *)(lVar3 + 0x10);
          *(long *)(lVar5 + 0x20) = lVar6;
          *(undefined8 *)(lVar5 + 0x10) = uVar4;
          lVar3 = lVar5;
        }
        iVar10 = iVar10 + 1;
      } while (param_3 != iVar10);
      FUN_ffffff8008681820(&DAT_ffffff80089d3778);
      uVar2 = FUN_ffffff8008084990(param_1,uVar9,param_3,param_5);
      if (-1 < (int)uVar2) {
        uVar8 = uVar9;
        do {
          lVar6 = FUN_ffffff8008080388(uVar8);
          for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
            while( true ) {
              lVar3 = *(long *)(lVar6 + 0x20);
              uVar7 = *(ulong *)(lVar6 + 8);
              if (uVar7 < *(uint *)(lVar3 + 0x5c)) {
                *(int *)(lVar3 + (uVar7 + 0x1c) * 4) = (int)uVar8;
                lVar5 = *(long *)(lVar3 + 0x10);
              }
              else {
                FUN_ffffff8008681820(&DAT_ffffff80089d37b0);
                FUN_ffffff8008276b20(lVar3 + 0x60,uVar7,0,lVar6);
                FUN_ffffff8008681908(&DAT_ffffff80089d37b0);
                lVar5 = *(long *)(lVar3 + 0x10);
              }
              if ((lVar5 == 0) && (*(long *)(lVar6 + 0x18) != 0)) break;
              lVar6 = *(long *)(lVar6 + 0x28);
              if (lVar6 == 0) goto LAB_ffffff8008084cd0;
            }
            *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(*(long *)(lVar6 + 0x18) + 8);
          }
LAB_ffffff8008084cd0:
          uVar2 = (int)uVar8 + 1;
          FUN_ffffff80080801f8(uVar8,0x800,0);
          uVar8 = (ulong)uVar2;
        } while (param_3 + (int)param_2 != uVar2);
LAB_ffffff8008084cec:
        FUN_ffffff8008681908(&DAT_ffffff80089d3778);
        return uVar9;
      }
    }
    param_2 = (ulong)uVar2;
    FUN_ffffff8008681908(&DAT_ffffff80089d3778);
    FUN_ffffff8008083d78(uVar9,param_3);
LAB_ffffff8008084bd8:
    FUN_ffffff800807bdb8(uVar9,param_3);
  }
  return param_2;
}

