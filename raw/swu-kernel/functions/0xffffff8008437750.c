// 功能：功能未能确认；函数体调用了 FUN_ffffff800827bdb8、FUN_ffffff8008371618。
// rea decompile_all
// name: FUN_ffffff8008437750
// address: 0xffffff8008437750
// body: available
// range: 0xffffff8008437750-0xffffff8008437913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008437750(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  ushort uVar6;
  long lVar7;
  char local_3;
  ushort local_2;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff800827bdb8(param_3,s__hi_c_ffffff80087d16a0,&local_2,&local_3);
  if (iVar4 < 1) {
    lVar7 = -0x16;
    FUN_ffffff8008371618
              (param_1,s__s__Can_t_parse_I2C_address_ffffff80087d16b8,
               s_delete_device_ffffff80087d16a8);
  }
  else if ((iVar4 == 1) || (local_3 == '\n')) {
    lVar1 = param_1 + 0x308;
    FUN_ffffff8008681820(lVar1);
    plVar3 = *(long **)(param_1 + 0x330);
    plVar5 = (long *)**(long **)(param_1 + 0x330);
    while ((long *)(param_1 + 0x330) != plVar3) {
      uVar2 = *(ushort *)(plVar3 + -0x5b);
      uVar6 = *(ushort *)((long)plVar3 + -0x2d6);
      if ((uVar2 >> 4 & 1) != 0) {
        uVar6 = uVar6 | 0xa000;
      }
      if ((uVar2 >> 5 & 1) != 0) {
        uVar6 = uVar6 | 0x1000;
      }
      if (uVar6 == local_2) {
        FUN_ffffff80083717d0
                  (param_1,s__s__Deleting_device__s_at_0x_02h_ffffff80087d16f0,
                   s_delete_device_ffffff80087d16a8,(long)plVar3 + -0x2d4);
        lVar7 = *plVar3;
        plVar5 = (long *)plVar3[1];
        *(long **)(lVar7 + 8) = plVar5;
        *plVar5 = lVar7;
        *plVar3 = (long)&DAT_dead000000000100;
        plVar3[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008437348(plVar3 + -0x5b);
        FUN_ffffff8008681908(lVar1);
        if (-1 < param_4) {
          return (long)param_4;
        }
        lVar7 = (long)param_4;
        goto LAB_ffffff800843782c;
      }
      plVar3 = plVar5;
      plVar5 = (long *)*plVar5;
    }
    lVar7 = -2;
    FUN_ffffff8008681908(lVar1);
LAB_ffffff800843782c:
    FUN_ffffff8008371618
              (param_1,s__s__Can_t_find_device_in_list_ffffff80087d1718,
               s_delete_device_ffffff80087d16a8);
  }
  else {
    lVar7 = -0x16;
    FUN_ffffff8008371618
              (param_1,s__s__Extra_parameters_ffffff80087d16d8,s_delete_device_ffffff80087d16a8);
  }
  return lVar7;
}

