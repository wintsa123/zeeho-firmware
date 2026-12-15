// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008540790
// address: 0xffffff8008540790
// body: available
// range: 0xffffff8008540790-0xffffff8008540933 inclusive
// range: 0xffffff8008540938-0xffffff800854094b inclusive
// range: 0xffffff8008540954-0xffffff80085409cb inclusive
// range: 0xffffff80085409d0-0xffffff8008540a13 inclusive
// range: 0xffffff8008540a18-0xffffff8008540a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008540790(long param_1,uint param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)(param_1 + 0x5f4) >> 4;
  if (bVar3 == 0) {
    uVar6 = *(uint *)(param_1 + 0x5c0);
    iVar1 = *(int *)(param_1 + 0x6e4);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x5c0);
    iVar1 = *(int *)(param_1 + 0x4ec);
  }
  if (uVar6 < param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800854094c);
    (*pcVar2)();
  }
  plVar7 = *(long **)(param_1 + 0x668);
  if (plVar7 == (long *)0x0) {
    plVar8 = *(long **)(param_1 + 0x130);
    if (plVar8 == (long *)(param_1 + 0x130)) {
      uVar5 = 0;
      goto LAB_ffffff80085407f0;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x6d8);
    if (param_3 == 0) {
LAB_ffffff80085407f0:
      plVar8 = plVar7;
      if (plVar7 == (long *)(param_1 + 0x130)) goto LAB_ffffff80085409fc;
    }
    else {
      plVar8 = plVar7;
      if (plVar7 != *(long **)(param_1 + 0x130) ||
          *(long **)(param_1 + 0x130) == (long *)(param_1 + 0x130)) {
        return;
      }
    }
  }
  if (plVar8 != *(long **)(param_1 + 0x248)) {
    *(long **)(param_1 + 0x668) = plVar8;
    *(uint *)(param_1 + 0x6d8) = uVar5;
    if (-1 < iVar1 - *(int *)((long)plVar8 + 0x2c)) {
      do {
        if (((bVar3 & 2) != 0 || bVar3 == 0) ||
           (uVar6 = uVar5, (*(byte *)((long)plVar8 + 0x35) & 1) != 0)) {
          uVar6 = *(ushort *)(plVar8 + 6) + uVar5;
        }
        if ((int)param_2 < (int)uVar6) {
          if ((bVar3 != 0 && (bVar3 & 2) == 0) ||
             (bVar3 = *(byte *)((long)plVar8 + 0x35), (int)param_2 <= (int)uVar5 || (bVar3 & 1) != 0
             )) goto LAB_ffffff80085409f8;
          uVar6 = (param_2 - uVar5) * (uint)*(ushort *)((long)plVar8 + 0x32);
          uVar5 = param_2;
          if (uVar6 < *(uint *)(plVar8 + 0xf)) {
            iVar4 = FUN_ffffff800854b3e0
                              (param_1,plVar8,uVar6,*(ushort *)((long)plVar8 + 0x32),0x2080020);
            if (iVar4 < 0) goto LAB_ffffff80085409f8;
            bVar3 = *(byte *)((long)plVar8 + 0x35);
          }
        }
        else {
          bVar3 = *(byte *)((long)plVar8 + 0x35);
          uVar5 = uVar6;
        }
        if ((bVar3 & 5) == 0) {
          if ((*(long *)(param_1 + 0x670) == 0) ||
             ((int)plVar8[5] - *(int *)(*(long *)(param_1 + 0x670) + 0x28) < 0)) {
            *(long **)(param_1 + 0x670) = plVar8;
          }
          if ((*(int *)(param_1 + 0x658) == 0) ||
             (*(int *)(param_1 + 0x6dc) - *(int *)((long)plVar8 + 0x2c) < 0)) {
            *(int *)(param_1 + 0x6dc) = *(int *)((long)plVar8 + 0x2c);
          }
          *(uint *)(param_1 + 0x658) = (uint)*(ushort *)(plVar8 + 6) + *(int *)(param_1 + 0x658);
          bVar3 = *(byte *)((long)plVar8 + 0x35);
          if (((bVar3 >> 2 & 1) == 0) || ((bVar3 & 6) == 6)) {
            *(uint *)(param_1 + 0x628) = *(int *)(param_1 + 0x628) + (uint)*(ushort *)(plVar8 + 6);
            bVar3 = *(byte *)((long)plVar8 + 0x35);
          }
          *(byte *)((long)plVar8 + 0x35) = bVar3 | 4;
        }
        if (((param_3 != 0) || (plVar8 = (long *)*plVar8, plVar8 == (long *)(param_1 + 0x130))) ||
           ((long *)*(long *)(param_1 + 0x248) == plVar8)) goto LAB_ffffff80085409f8;
        *(long **)(param_1 + 0x668) = plVar8;
        *(uint *)(param_1 + 0x6d8) = uVar5;
        if (iVar1 - *(int *)((long)plVar8 + 0x2c) < 0) goto LAB_ffffff80085409f8;
        bVar3 = *(byte *)(param_1 + 0x5f4) >> 4;
      } while( true );
    }
  }
LAB_ffffff80085409fc:
  if (uVar6 < (uint)(*(int *)(param_1 + 0x65c) + *(int *)(param_1 + 0x658))) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008540a14);
    (*pcVar2)();
  }
  return;
LAB_ffffff80085409f8:
  uVar6 = *(uint *)(param_1 + 0x5c0);
  goto LAB_ffffff80085409fc;
}

