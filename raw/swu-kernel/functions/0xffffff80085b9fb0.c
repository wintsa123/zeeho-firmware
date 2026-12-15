// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085b9fb0
// address: 0xffffff80085b9fb0
// body: available
// range: 0xffffff80085b9fb0-0xffffff80085ba073 inclusive
// range: 0xffffff80085ba078-0xffffff80085ba1cb inclusive
// range: 0xffffff80085ba1d0-0xffffff80085ba213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085b9fb0(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = param_1[0x15];
  if (*(short *)((long)param_1 + 0x66) < 1) {
    if ((lVar9 != 0) && (param_1 != *(long **)(*(long *)(param_2 + 8) + 0x9a0))) {
      if ((*(ushort *)(lVar9 + 0x22) >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ba1cc);
        (*pcVar3)();
      }
      if ((*(uint *)((long)param_1 + 0x114) >> 0x18 & 1) == 0) {
        FUN_ffffff80085b8088(*(long *)(param_2 + 8),lVar9,FUN_ffffff80085b8100,1,0,0);
      }
      plVar4 = *(long **)(lVar9 + 0x18);
      if (plVar4 != (long *)0x0) {
        if (param_1 == plVar4) {
          plVar4 = (long *)(lVar9 + 0x18);
          plVar7 = param_1;
LAB_ffffff80085ba07c:
          lVar8 = *(long *)(param_2 + 8);
          *plVar4 = plVar7[0x13];
          plVar7[0x15] = 0;
          *(int *)(*(long *)(lVar8 + 0x9a8) + 0xc) = *(int *)(*(long *)(lVar8 + 0x9a8) + 0xc) + -1;
          *(int *)(*(long *)(lVar8 + 0x9a8) + 0x14) = *(int *)(*(long *)(lVar8 + 0x9a8) + 0x14) + 1;
          if (plVar7 == *(long **)(lVar9 + 0x28)) {
            *(undefined8 *)(lVar9 + 0x28) = 0;
          }
          if ((int)plVar7[0x1a] != 0) {
            plVar4 = (long *)plVar7[0x18];
            plVar2 = (long *)*plVar4;
            plVar6 = plVar4;
            while (plVar1 = plVar2, plVar7 != plVar6 + -0x18) {
              *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
              plVar4 = (long *)*plVar1;
              plVar2 = plVar4;
              plVar6 = plVar1;
            }
            plVar6 = (long *)plVar7[0x19];
            *(undefined4 *)(plVar7 + 0x1a) = 0;
            plVar4[1] = (long)plVar6;
            *plVar6 = (long)plVar4;
            plVar7[0x18] = (long)(plVar7 + 0x18);
            plVar7[0x19] = (long)(plVar7 + 0x18);
          }
          FUN_ffffff8008683c80(lVar8 + 0xb00);
          for (plVar4 = *(long **)(lVar8 + 0x9f0); plVar4 != (long *)(lVar8 + 0x9f0);
              plVar4 = (long *)*plVar4) {
            if (((*(int *)(plVar4 + 5) == 2) && (plVar7 == (long *)plVar4[4])) &&
               (lVar5 = plVar7[0x13], plVar4[4] = lVar5, lVar5 == 0)) {
              *(undefined4 *)(plVar4 + 5) = 3;
            }
          }
          FUN_ffffff8008684100(lVar8 + 0xb00);
          plVar7[0x13] = 0;
          if (*(long *)(lVar9 + 0x18) == 0) {
            *(ushort *)(lVar9 + 0x22) = *(ushort *)(lVar9 + 0x22) & 0xfffb;
            *(int *)(*(long *)(lVar8 + 0x9a8) + 4) = *(int *)(*(long *)(lVar8 + 0x9a8) + 4) + -1;
            lVar9 = FUN_ffffff80085b8f10(lVar8,lVar9);
          }
          FUN_ffffff80085b9148(plVar7,lVar9,lVar8);
          FUN_ffffff80085b7b58(0x19,plVar7,param_2,0);
          FUN_ffffff80085b8e08(plVar7);
          return 0;
        }
        while( true ) {
          plVar7 = (long *)plVar4[0x13];
          if (plVar7 == (long *)0x0) break;
          if (param_1 == plVar7) {
            plVar4 = plVar4 + 0x13;
            goto LAB_ffffff80085ba07c;
          }
          plVar4 = plVar7;
        }
      }
    }
  }
  else if (lVar9 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ba074);
    (*pcVar3)();
  }
  return 0xfffffffe;
}

