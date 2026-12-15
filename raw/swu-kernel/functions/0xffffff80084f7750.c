// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f7750
// address: 0xffffff80084f7750
// body: available
// range: 0xffffff80084f7750-0xffffff80084f787b inclusive
// range: 0xffffff80084f7880-0xffffff80084f78d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084f7750(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int local_8;
  int iStack_4;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  local_8 = (int)param_2[0xb];
  iStack_4 = (int)param_2[0xc];
  iVar8 = (int)param_2[10];
  uVar9 = param_2[9] & 0xffffffff;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(lVar11 + 0x140);
  if ((*(int *)param_2[1] - 0x10U < 0xc) || (iVar2 = ((int *)param_2[1])[6], iVar2 == 0)) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar6 = (int)param_2[9];
    if (iVar6 < 0x100) {
      do {
        lVar10 = (long)(int)uVar9;
        iVar6 = 0;
        plVar7 = *(long **)(*(long *)(lVar11 + 0x138) + lVar10 * 8);
        if (plVar7 != (long *)0x0) {
          do {
            if (plVar7 + -0x70 == (long *)0x0) break;
            if (iVar8 <= iVar6) {
              iVar4 = FUN_ffffff80084f70f8
                                (param_1,plVar7 + -0x70,*(undefined4 *)(*param_2 + 0x34),
                                 *(undefined4 *)(param_2[1] + 8),2,iVar2,&local_8,&iStack_4);
              if (iVar4 == -0x5a) {
                if (*(int *)(param_1 + 0x78) == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f788c);
                  (*pcVar3)();
                }
              }
              else if (-1 < iVar4) {
                iVar4 = (int)param_2[8];
                local_8 = 0;
                iStack_4 = 0;
                if ((*(int *)((long)param_2 + 0x3c) != 0) &&
                   (*(int *)((long)param_2 + 0x3c) != iVar4)) {
                  *(ushort *)(*(long *)(param_1 + 200) + 6) =
                       *(ushort *)(*(long *)(param_1 + 200) + 6) | 0x10;
                  iVar4 = (int)param_2[8];
                }
                *(int *)((long)param_2 + 0x3c) = iVar4;
                goto LAB_ffffff80084f77e8;
              }
              lVar11 = (long)iVar6;
              goto LAB_ffffff80084f7894;
            }
LAB_ffffff80084f77e8:
            plVar7 = (long *)*plVar7;
            iVar6 = iVar6 + 1;
          } while (plVar7 != (long *)0x0);
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        iVar8 = 0;
      } while (uVar1 != 0x100);
      lVar11 = (long)iVar6;
      lVar10 = 0x100;
    }
    else {
      lVar10 = (long)iVar6;
      lVar11 = 0;
    }
LAB_ffffff80084f7894:
    param_2[9] = lVar10;
    param_2[10] = lVar11;
    param_2[0xb] = (long)local_8;
    param_2[0xc] = (long)iStack_4;
    uVar5 = *(undefined4 *)(param_1 + 0x78);
  }
  return uVar5;
}

