// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800849a4c0
// address: 0xffffff800849a4c0
// body: available
// range: 0xffffff800849a4c0-0xffffff800849a5d3 inclusive
// range: 0xffffff800849a5d8-0xffffff800849a603 inclusive
// range: 0xffffff800849a608-0xffffff800849a683 inclusive
// range: 0xffffff800849a688-0xffffff800849a6c3 inclusive
// range: 0xffffff800849a6c8-0xffffff800849a6d3 inclusive
// range: 0xffffff800849a6d8-0xffffff800849a6ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800849a4c0(long param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long local_30;
  undefined4 local_28 [2];
  ulong *local_20;
  code *pcStack_18;
  
  FUN_ffffff8008014090();
  if (param_2 == (long *)0x0) {
    iVar5 = -0x13;
  }
  else {
    iVar5 = FUN_ffffff8008484e78(*param_2,param_1);
    if (-1 < iVar5) {
      cVar4 = FUN_ffffff80080abf30(*(undefined8 *)(*param_2 + 0x188));
      if (cVar4 == '\0') {
        iVar5 = -0xe;
      }
      else {
        plVar1 = param_2 + 0xd6;
        plVar2 = param_2 + 0xd1;
        puVar3 = (ulong *)sp_el0;
        local_28[0] = 0;
        pcStack_18 = FUN_ffffff8008050418;
        local_20 = puVar3;
        FUN_ffffff800806d920(plVar1,local_28);
        FUN_ffffff8008681820(plVar2);
        do {
          iVar5 = FUN_ffffff800849a3c0(param_2,param_3,param_1,&local_30);
          if (-1 < iVar5) {
            plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
            if (plVar6 != (long *)0x0) {
              *plVar6 = local_30;
              if (*(int *)(local_30 + 0x1a0) == 1) {
                *(long **)(local_30 + 0x198) = plVar6;
                *(code **)(local_30 + 0x1b0) = FUN_ffffff80084939c0;
              }
              *(long **)(param_1 + 200) = plVar6;
              FUN_ffffff800806da00(plVar1,local_28);
              FUN_ffffff8008681908(plVar2);
              return 0;
            }
            iVar5 = *(int *)(local_30 + 0x1a0) + -1;
            *(int *)(local_30 + 0x1a0) = iVar5;
            if (iVar5 < 1) {
              FUN_ffffff8008496c38();
            }
            iVar5 = -0xc;
            FUN_ffffff800806da00(plVar1,local_28);
            FUN_ffffff8008681908(plVar2);
            FUN_ffffff80080ac0f8(*(undefined8 *)(*param_2 + 0x188));
            goto LAB_ffffff800849a5dc;
          }
          if (iVar5 != -0xb) goto LAB_ffffff800849a64c;
          if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
            iVar5 = -0x10;
            goto LAB_ffffff800849a64c;
          }
          puVar3[3] = 1;
          DataMemoryBarrier(2,3);
          FUN_ffffff8008681908(plVar2);
          FUN_ffffff800867fc20();
          FUN_ffffff8008681820(plVar2);
          if (*(int *)(*param_2 + 0x51c) != 0) {
            iVar5 = -0x13;
            goto LAB_ffffff800849a64c;
          }
        } while ((*puVar3 & 1) == 0);
        iVar5 = -0x200;
LAB_ffffff800849a64c:
        FUN_ffffff800806da00(plVar1,local_28);
        FUN_ffffff8008681908(plVar2);
        FUN_ffffff80080ac0f8(*(undefined8 *)(*param_2 + 0x188));
      }
LAB_ffffff800849a5dc:
      FUN_ffffff8008484f38(*param_2,param_1);
      return iVar5;
    }
  }
  return iVar5;
}

