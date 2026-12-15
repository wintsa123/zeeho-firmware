// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008173cd8
// address: 0xffffff8008173cd8
// body: available
// range: 0xffffff8008173cd8-0xffffff8008173d53 inclusive
// range: 0xffffff8008173d58-0xffffff8008173dbb inclusive
// range: 0xffffff8008173dc0-0xffffff8008173dcb inclusive
// range: 0xffffff8008173dd0-0xffffff8008173ddb inclusive
// range: 0xffffff8008173de0-0xffffff8008173e83 inclusive
// range: 0xffffff8008173e88-0xffffff8008173f1f inclusive
// range: 0xffffff8008173f28-0xffffff8008173f6f inclusive
// range: 0xffffff8008173f74-0xffffff8008173f7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008173cd8(uint *param_1)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_1 != (uint *)0x0) {
    puVar8 = param_1 + 0x16;
    while (FUN_ffffff8008086b80(), (*param_1 >> 3 & 1) != 0) {
      iVar6 = FUN_ffffff800827d438(puVar8);
      if (iVar6 != 0) goto LAB_ffffff8008173d38;
LAB_ffffff8008173d80:
      FUN_ffffff8008086d88();
      uVar7 = *param_1;
      if ((uVar7 >> 0x1c & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008173e84);
        (*pcVar4)();
      }
      if ((*(long *)(param_1 + 4) != 0) && ((uVar7 >> 5 & 1) == 0)) {
        if ((uVar7 >> 3 & 1) == 0) {
joined_r0xffffff8008173f78:
          if ((uVar7 >> 6 & 1) == 0) {
            uVar7 = uVar7 | 0x40;
            *param_1 = uVar7;
          }
          if ((uVar7 >> 0x13 & 1) == 0) {
            if (((uVar7 & 0x80400) != 0) && (DAT_ffffff8008a8b613 == '\0')) {
              DAT_ffffff8008a8b613 = 1;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008173f70);
              (*pcVar4)();
            }
            *param_1 = uVar7 | 0x80000;
            puVar3 = (undefined8 *)sp_el0;
            *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
            lVar10 = tpidr_el1;
            plVar1 = (long *)(&DAT_ffffff8008981220 + lVar10);
            do {
              cVar5 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar2) {
                *plVar1 = *plVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            iVar6 = *(int *)(puVar3 + 2);
            *(int *)(puVar3 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            cVar5 = FUN_ffffff800812d2d8(*(long *)(param_1 + 0x1a) + 0x580,param_1 + 0x20);
            if ((cVar5 == '\0') && (DAT_ffffff8008a8b614 == '\0')) {
              DAT_ffffff8008a8b614 = 1;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008173f20);
              (*pcVar4)();
            }
          }
          param_1[0x17] = param_1[0x17] - 1;
          FUN_ffffff8008683fb8(puVar8);
          return;
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 0x18) + 0x20))(param_1);
        if (iVar6 == 0) {
          uVar7 = *param_1;
          goto joined_r0xffffff8008173f78;
        }
      }
      lVar10 = *(long *)(param_1 + 0xc);
      if ((lVar10 == 0) || (iVar6 = FUN_ffffff8008684498(lVar10 + 0x80), iVar6 != 0)) {
        puVar9 = *(uint **)(param_1 + 6);
        if (param_1 == puVar9) {
          FUN_ffffff8008173b08(param_1);
          return;
        }
        iVar6 = FUN_ffffff8008684498(puVar9 + 0x16);
        if (iVar6 == 0) {
          if (lVar10 != 0) {
            FUN_ffffff8008683fb8(lVar10 + 0x80);
          }
          goto LAB_ffffff8008173f34;
        }
        FUN_ffffff8008173b08(param_1);
        if (puVar9 == (uint *)0x0) {
          return;
        }
        param_1 = puVar9;
        puVar8 = puVar9 + 0x16;
      }
      else {
LAB_ffffff8008173f34:
        FUN_ffffff8008683fb8(puVar8);
      }
    }
    iVar6 = FUN_ffffff800827d128(puVar8);
    if (iVar6 < 0) {
      FUN_ffffff8008683b40(puVar8);
      if ((int)param_1[0x17] < 2) goto LAB_ffffff8008173d80;
      param_1[0x17] = param_1[0x17] - 1;
      FUN_ffffff8008683fb8(puVar8);
    }
    else if ((iVar6 == 0) &&
            ((DataMemoryBarrier(2,1), (*param_1 & 0x80060) != 0x80040 ||
             (*(long *)(param_1 + 4) == 0)))) {
      FUN_ffffff8008683b40(puVar8);
      if (param_1[0x17] == 0) {
        param_1[0x17] = 1;
        goto LAB_ffffff8008173d80;
      }
      FUN_ffffff8008683fb8(puVar8);
    }
LAB_ffffff8008173d38:
    FUN_ffffff8008086d88();
  }
  return;
}

