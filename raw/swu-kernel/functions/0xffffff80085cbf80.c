// 功能：功能未能确认；检查条件 param_2[0x23] == 0。
// rea decompile_all
// name: FUN_ffffff80085cbf80
// address: 0xffffff80085cbf80
// body: available
// range: 0xffffff80085cbf80-0xffffff80085cc103 inclusive
// range: 0xffffff80085cc108-0xffffff80085cc13b inclusive
// range: 0xffffff80085cc140-0xffffff80085cc22f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085cbf80(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  int *piVar11;
  
  lVar7 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar7 = *(long *)(param_1 + 0x2a8);
  }
  if (((char)param_2[4] == -1) && ((uint)param_2[0x22] < 2)) {
    uVar9 = *(undefined8 *)(param_1 + 0x30);
    FUN_ffffff8008086b80();
    piVar1 = param_2 + 4;
    lVar4 = FUN_ffffff80085c7dd0(uVar9,piVar1,*param_2);
    if (lVar4 == 0) {
      FUN_ffffff8008086d88();
      uVar10 = 0xffffffed;
    }
    else {
      if (*(long *)(param_2 + 0x22) == 1) {
        FUN_ffffff80086842f0(lVar4 + 0xe8);
        FUN_ffffff8008086d88();
        uVar10 = FUN_ffffff80085cb980(param_1,*param_2,piVar1);
        return uVar10;
      }
      plVar8 = *(long **)(lVar7 + 0x58);
      if (plVar8 != (long *)0x0) {
        do {
          if ((int)plVar8[2] == *param_2) {
            if (*plVar8 == *(long *)(param_2 + 4) && plVar8[1] == *(long *)(param_2 + 6)) {
              if (param_2[0x23] == 0) {
                piVar5 = (int *)0x0;
                FUN_ffffff80085c9388(lVar4,piVar1,param_2[0x22],0,0,0);
                goto LAB_ffffff80085cc160;
              }
              piVar5 = (int *)FUN_ffffff80084c5038(param_1,param_2[0x23] * 0x10 + 8,0x2080020);
              if (piVar5 == (int *)0x0) {
                uVar10 = 0xffffff97;
              }
              else {
                iVar2 = param_2[0x23];
                iVar6 = 0;
                *piVar5 = iVar2;
                piVar5[1] = iVar2;
                if (iVar2 != 0) {
                  do {
                    lVar7 = (long)iVar6;
                    iVar6 = iVar6 + 1;
                    uVar9 = *(undefined8 *)(param_2 + lVar7 * 0x20 + 0x28);
                    *(undefined8 *)(piVar5 + lVar7 * 4 + 2) =
                         *(undefined8 *)(param_2 + lVar7 * 0x20 + 0x26);
                    *(undefined8 *)(piVar5 + lVar7 * 4 + 4) = uVar9;
                  } while (iVar6 != iVar2);
                }
                uVar3 = FUN_ffffff80085c9388(lVar4,piVar1,param_2[0x22],iVar2,piVar5 + 2,0);
                uVar10 = (ulong)uVar3;
                if (uVar3 == 0) {
LAB_ffffff80085cc160:
                  FUN_ffffff8008683cd8(plVar8 + 4);
                  piVar11 = (int *)plVar8[5];
                  if (piVar11 == (int *)0x0) {
                    FUN_ffffff80085c9058(lVar4,piVar1,*(undefined4 *)((long)plVar8 + 0x24),0,0,0);
                  }
                  else {
                    FUN_ffffff80085c9058
                              (lVar4,piVar1,*(undefined4 *)((long)plVar8 + 0x24),piVar11[1],
                               piVar11 + 2,0);
                    FUN_ffffff80084c4fc0(param_1,piVar11,*piVar11 * 0x10 + 8);
                  }
                  plVar8[5] = (long)piVar5;
                  uVar10 = 0;
                  *(int *)((long)plVar8 + 0x24) = param_2[0x22];
                  FUN_ffffff80086840b8(plVar8 + 4);
                }
                else {
                  FUN_ffffff80084c4fc0(param_1,piVar5,*piVar5 * 0x10 + 8);
                }
              }
              FUN_ffffff80086842f0(lVar4 + 0xe8);
              FUN_ffffff8008086d88();
              return uVar10;
            }
          }
          plVar8 = (long *)plVar8[3];
        } while (plVar8 != (long *)0x0);
      }
      FUN_ffffff80086842f0(lVar4 + 0xe8);
      FUN_ffffff8008086d88();
      uVar10 = 0xffffffea;
    }
  }
  else {
    uVar10 = 0xffffffea;
  }
  return uVar10;
}

