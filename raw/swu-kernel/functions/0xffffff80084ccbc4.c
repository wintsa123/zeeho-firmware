// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084ccbc4
// address: 0xffffff80084ccbc4
// body: available
// range: 0xffffff80084ccbc4-0xffffff80084ccbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ccbc4(long param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  char *pcVar11;
  long *plVar10;
  undefined8 uVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ccdb4);
    (*pcVar6)();
  }
  if (*(int *)(param_1 + 0xd4) != 1) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ccdf0);
    (*pcVar6)();
  }
  uVar2 = param_4 | 0x2000;
  if (-1 < *(char *)(param_1 + 0x86)) {
    uVar2 = param_4;
  }
  lVar9 = FUN_ffffff80084cc7a0
                    ((long)(int)(param_3 + *(int *)(param_1 + 0xbc) + param_2 + 0x7fU & 0xffffff80)
                     + 0x180,uVar2,0);
  if (lVar9 == 0) {
    uVar12 = 0xfffffff4;
  }
  else {
    iVar7 = FUN_ffffff800814c338();
    FUN_ffffff8008270300
              (lVar9 + param_2,*(undefined8 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xb8));
    FUN_ffffff8008270300
              (lVar9 + (iVar7 + -0x180),*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)
               ,(ulong)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) *
                0x10 + 0x30);
    if (((*(byte *)(param_1 + 0x86) & 1) == 0) ||
       (pcVar11 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)),
       (*(uint *)(pcVar11 + 0x20) & 0xffff) == 1)) {
      FUN_ffffff80084c9b28(param_1);
    }
    else {
      if (((byte)pcVar11[1] >> 3 & 1) != 0) {
        iVar8 = FUN_ffffff80084ca408(param_1,uVar2);
        if (iVar8 != 0) {
          FUN_ffffff8008151e68(lVar9);
          return 0xfffffff4;
        }
        pcVar11 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
      }
      if (*pcVar11 != '\0') {
        iVar8 = 0;
        do {
          uVar13 = *(ulong *)(*(long *)(pcVar11 + (long)iVar8 * 0x10 + 0x30) + 0x20);
          lVar3 = *(long *)(pcVar11 + (long)iVar8 * 0x10 + 0x30);
          if ((uVar13 & 1) != 0) {
            lVar3 = uVar13 - 1;
          }
          piVar1 = (int *)(lVar3 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar8 = iVar8 + 1;
          pcVar11 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
        } while (iVar8 < (int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) +
                                             (ulong)*(uint *)(param_1 + 0xbc)));
      }
      for (plVar10 = *(long **)(pcVar11 + 8); plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
        piVar1 = (int *)((long)plVar10 + 0xd4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      FUN_ffffff80084c9cc8(param_1);
    }
    lVar3 = *(long *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xdf;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + param_2;
    *(int *)(param_1 + 0xbc) = iVar7 + -0x180;
    *(long *)(param_1 + 0xc0) = lVar9;
    *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + ((lVar9 + param_2) - lVar3);
    FUN_ffffff80084c8f70(param_1,param_2);
    *(undefined2 *)(param_1 + 0x82) = 0;
    *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xfc;
    uVar12 = 0;
    *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) = 1;
  }
  return uVar12;
}

