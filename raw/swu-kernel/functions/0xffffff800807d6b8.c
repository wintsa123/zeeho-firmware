// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800807d6b8
// address: 0xffffff800807d6b8
// body: available
// range: 0xffffff800807d6b8-0xffffff800807d85f inclusive
// range: 0xffffff800807d864-0xffffff800807d8cb inclusive
// range: 0xffffff800807d8d4-0xffffff800807d8f3 inclusive
// range: 0xffffff800807d914-0xffffff800807d91b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800807d6b8(undefined4 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff800807b958(param_1);
  lVar7 = sp_el0;
  if ((*(uint *)(lVar7 + 0x10) & 0x1fff00) != 0) {
    FUN_ffffff80080fcfec(s_Trying_to_free_IRQ__d_from_IRQ_c_ffffff800878aed0,param_1);
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800807d860);
    (*pcVar9)();
  }
  if (lVar5 == 0) {
    return 0;
  }
  pcVar9 = *(code **)(*(long *)(lVar5 + 0x38) + 0x78);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(lVar5 + 0x20);
  }
  uVar6 = FUN_ffffff8008683c10(lVar5 + 0x9c);
  lVar7 = *(long *)(lVar5 + 0x68);
  if (lVar7 != 0) {
    lVar8 = lVar7;
    if (param_2 == *(long *)(lVar7 + 8)) {
      puVar10 = (undefined8 *)(lVar5 + 0x68);
LAB_ffffff800807d74c:
      *puVar10 = *(undefined8 *)(lVar7 + 0x18);
      FUN_ffffff8008086790(lVar5,lVar7);
      if (*(long *)(lVar5 + 0x68) == 0) {
        *(uint *)(lVar5 + 0x70) = *(uint *)(lVar5 + 0x70) & 0xfff7ffff;
        FUN_ffffff8008080ce0(lVar5);
        pcVar9 = *(code **)(*(long *)(lVar5 + 0x38) + 200);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(lVar5 + 0x20);
        }
      }
      if (*(long *)(lVar5 + 0xb0) != 0) {
        if (DAT_ffffff8008a8b51f == '\0') {
          DAT_ffffff8008a8b51f = 1;
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800807d8cc);
          (*pcVar9)();
        }
        *(undefined8 *)(lVar5 + 0xb0) = 0;
      }
      FUN_ffffff8008684008(lVar5 + 0x9c,uVar6);
      pcVar9 = *(code **)(*(long *)(lVar5 + 0x38) + 0x80);
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(lVar5 + 0x20);
      }
      FUN_ffffff8008085cc8(param_1,lVar7);
      FUN_ffffff800807ce68(param_1);
      if (*(long *)(lVar7 + 0x28) != 0) {
        FUN_ffffff8008043b78();
        piVar1 = (int *)(*(long *)(lVar7 + 0x28) + 0x28);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff800801d080();
        }
        if ((*(long *)(lVar7 + 0x30) != 0) && (*(long *)(*(long *)(lVar7 + 0x30) + 0x28) != 0)) {
          FUN_ffffff8008043b78();
          piVar1 = (int *)(*(long *)(*(long *)(lVar7 + 0x30) + 0x28) + 0x28);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar2 + -1 == 0) {
            FUN_ffffff800801d080();
          }
        }
      }
      FUN_ffffff8008081bc0(lVar5 + 0x20);
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar5 + 0x158));
      FUN_ffffff8008151e68(*(undefined8 *)(lVar7 + 0x30));
      return lVar7;
    }
    while (lVar7 = *(long *)(lVar8 + 0x18), lVar7 != 0) {
      if (*(long *)(lVar7 + 8) == param_2) {
        puVar10 = (undefined8 *)(lVar8 + 0x18);
        goto LAB_ffffff800807d74c;
      }
      lVar8 = lVar7;
    }
  }
  FUN_ffffff80080fcfec(s_Trying_to_free_already_free_IRQ___ffffff800878af00,param_1);
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800807d8f4);
  (*pcVar9)();
}

