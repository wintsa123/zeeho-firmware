// 功能：功能未能确认；可见将 0xffffffff 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008504838
// address: 0xffffff8008504838
// body: available
// range: 0xffffff8008504838-0xffffff8008504903 inclusive
// range: 0xffffff8008504908-0xffffff80085049ab inclusive
// range: 0xffffff80085049b0-0xffffff8008504a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008504838(undefined8 param_1,long param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar4 = *param_3;
  lVar6 = *(long *)(lVar4 + 0x498);
  iVar1 = FUN_ffffff80084f3220();
  if (iVar1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_fib_rules_c_ffffff80087e50d0,0x386);
    FUN_ffffff8008271810();
  }
  if (param_2 == 6) {
    plVar5 = *(long **)(lVar6 + 0x150);
    if ((long *)(lVar6 + 0x150) != plVar5) {
      do {
        plVar2 = (long *)plVar5[0xf];
joined_r0xffffff80085049a4:
        if (plVar5 + 0xf != plVar2) {
          do {
            if ((int)plVar2[2] == *(int *)(lVar4 + 0x128)) {
              *(undefined4 *)(plVar2 + 2) = 0xffffffff;
              if (*(int *)((long)plVar2 + 0x14) == *(int *)(lVar4 + 0x128))
              goto LAB_ffffff80085049ec;
            }
            else if (*(int *)((long)plVar2 + 0x14) == *(int *)(lVar4 + 0x128))
            goto LAB_ffffff80085049ec;
            plVar2 = (long *)*plVar2;
            if (plVar5 + 0xf == plVar2) break;
          } while( true );
        }
        plVar5 = (long *)*plVar5;
        if ((long *)(lVar6 + 0x150) == plVar5) {
          return 0;
        }
      } while( true );
    }
  }
  else if (param_2 == 10) {
    plVar5 = *(long **)(lVar6 + 0x150);
    if ((long *)(lVar6 + 0x150) != plVar5) {
      do {
        plVar3 = (long *)plVar5[0xf];
        plVar2 = plVar5 + 0xf;
joined_r0xffffff80085048fc:
        if (plVar2 != plVar3) {
          do {
            if ((int)plVar3[2] == *(int *)(lVar4 + 0x128)) {
              *(undefined4 *)(plVar3 + 2) = 0xffffffff;
              if (*(int *)(lVar4 + 0x128) == *(int *)((long)plVar3 + 0x14))
              goto LAB_ffffff8008504944;
            }
            else if (*(int *)(lVar4 + 0x128) == *(int *)((long)plVar3 + 0x14))
            goto LAB_ffffff8008504944;
            plVar3 = (long *)*plVar3;
            if (plVar2 == plVar3) break;
          } while( true );
        }
        FUN_ffffff8008504788(plVar2,lVar4);
        plVar5 = (long *)*plVar5;
        if ((long *)(lVar6 + 0x150) == plVar5) {
          return 0;
        }
      } while( true );
    }
  }
  else if (param_2 == 5) {
    plVar5 = *(long **)(lVar6 + 0x150);
    if ((long *)(lVar6 + 0x150) != plVar5) {
      do {
        FUN_ffffff8008504788(plVar5 + 0xf,lVar4);
        plVar5 = (long *)*plVar5;
      } while ((long *)(lVar6 + 0x150) != plVar5);
      return 0;
    }
  }
  return 0;
LAB_ffffff80085049ec:
  *(undefined4 *)((long)plVar2 + 0x14) = 0xffffffff;
  plVar2 = (long *)*plVar2;
  goto joined_r0xffffff80085049a4;
LAB_ffffff8008504944:
  *(undefined4 *)((long)plVar3 + 0x14) = 0xffffffff;
  plVar3 = (long *)*plVar3;
  goto joined_r0xffffff80085048fc;
}

