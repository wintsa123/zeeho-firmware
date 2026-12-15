// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008659b10
// address: 0xffffff8008659b10
// body: available
// range: 0xffffff8008659b10-0xffffff8008659cab inclusive
// range: 0xffffff8008659cb0-0xffffff8008659d13 inclusive
// range: 0xffffff8008659d18-0xffffff8008659d3b inclusive
// range: 0xffffff8008659d40-0xffffff8008659d4b inclusive
// range: 0xffffff8008659d50-0xffffff8008659d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008659b10
              (long param_1,long *param_2,undefined4 param_3,int param_4,int param_5,
              undefined8 param_6,int param_7,int param_8,undefined4 param_9)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  lVar6 = param_2[4];
  lVar4 = FUN_ffffff80084cc840(param_7 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (lVar4 != 0) {
    lVar5 = FUN_ffffff8008512bb0(lVar4,0,0,&DAT_ffffff8008a78b40,0,0x3b);
    if (lVar5 != 0) {
      local_8 = *(int *)(param_1 + 0x6c);
      iVar3 = FUN_ffffff8008298b38(lVar4,1,4,&local_8);
      if (iVar3 == 0) {
        if (lVar6 != 0) {
          local_8 = *(int *)(lVar6 + 0x128);
          iVar3 = FUN_ffffff8008298b38(lVar4,3,4,&local_8);
          if (iVar3 != 0) goto LAB_ffffff8008659ccc;
        }
        if (*param_2 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008659d3c);
          (*pcVar2)();
        }
        uStack_4 = *(undefined4 *)(*param_2 + -0x234);
        local_8 = (int)param_2[5];
        iVar3 = FUN_ffffff8008298a58(lVar4,0x99,8,&local_8,0xe5);
        if (((((iVar3 == 0) &&
              (local_8 = param_4, iVar3 = FUN_ffffff8008298b38(lVar4,0x26,4,&local_8), iVar3 == 0))
             && ((param_5 == 0 ||
                 (local_8 = param_5, iVar3 = FUN_ffffff8008298b38(lVar4,0x97,4,&local_8), iVar3 == 0
                 )))) && (iVar3 = FUN_ffffff8008298b38(lVar4,0x33,param_7,param_6), iVar3 == 0)) &&
           ((param_8 == 0 ||
            (local_8 = param_8, iVar3 = FUN_ffffff8008298b38(lVar4,0xbc,4,&local_8), iVar3 == 0))))
        {
          *(int *)(lVar5 + -0x14) =
               ((int)*(undefined8 *)(lVar4 + 0xc0) + *(int *)(lVar4 + 0xb8)) - ((int)lVar5 + -0x14);
          iVar3 = FUN_ffffff8008511e48
                            (*(undefined8 *)(*(long *)(param_1 + 0x6a0) + 0x118),lVar4,param_3,0x40)
          ;
          if (0 < iVar3) {
            iVar3 = 0;
          }
          return iVar3;
        }
      }
LAB_ffffff8008659ccc:
      uVar1 = lVar5 - 0x14;
      if (uVar1 != 0) {
        if (uVar1 < *(ulong *)(lVar4 + 200)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008659d4c);
          (*pcVar2)();
        }
        FUN_ffffff80084cc680(lVar4,(int)uVar1 - (int)*(ulong *)(lVar4 + 200));
      }
      FUN_ffffff80084c9b70(lVar4);
      return -0x69;
    }
    FUN_ffffff80084c9b70(lVar4);
  }
  return -0xc;
}

