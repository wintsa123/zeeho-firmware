// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: FUN_ffffff80084a91f8
// address: 0xffffff80084a91f8
// body: available
// range: 0xffffff80084a91f8-0xffffff80084a9363 inclusive
// range: 0xffffff80084a9368-0xffffff80084a93df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a91f8(long param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(*(long *)(param_1 + 0x20) + 0x58);
  if (param_3 < 1) {
    uVar7 = 0;
  }
  else {
    puVar1 = param_2 + ((ulong)(param_3 - 1) + 1) * 4;
    uVar7 = 0;
    do {
      uVar8 = param_2[2];
      lVar2 = FUN_ffffff80084a9080(param_1,uVar8,1);
      uVar9 = *param_2;
      lVar3 = FUN_ffffff80084a9080(param_1,uVar9,1);
      if (lVar2 == 0) {
        uVar7 = 0xffffffed;
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x10),
                   s_ASoC__Unable_to_find_source__s_f_ffffff80087df668,uVar8);
      }
      else if (lVar3 == 0) {
        uVar7 = 0xffffffed;
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x10),
                   s_ASoC__Unable_to_find_sink__s_for_ffffff80087df698,uVar9);
      }
      else {
        if ((param_2[1] == 0) && (param_2[3] == 0)) {
          iVar6 = 0;
          plVar4 = *(long **)(lVar2 + 0xe0);
          lVar5 = (long)(plVar4 + -5);
          if ((long *)(lVar2 + 0xe0) != plVar4) {
LAB_ffffff80084a92e0:
            do {
              while (lVar3 != *(long *)(lVar5 + 0x10)) {
                plVar4 = (long *)(lVar5 + 0x28);
                lVar5 = *plVar4 + -0x28;
                if (lVar2 + 0xe0 == *plVar4) goto LAB_ffffff80084a930c;
              }
              iVar6 = iVar6 + 1;
              *(byte *)(lVar5 + 0x18) = *(byte *)(lVar5 + 0x18) | 4;
              plVar4 = (long *)(lVar5 + 0x28);
              lVar5 = *plVar4 + -0x28;
            } while (lVar2 + 0xe0 != *plVar4);
LAB_ffffff80084a930c:
            if (iVar6 != 0) {
              if (iVar6 != 1) {
                FUN_ffffff8008371700
                          (*(undefined8 *)(param_1 + 0x10),
                           s_ASoC___d_paths_found_for_weak_ro_ffffff80087df728,iVar6,param_2[2],
                           *param_2);
              }
              goto LAB_ffffff80084a932c;
            }
          }
        }
        else {
          FUN_ffffff8008371700
                    (*(undefined8 *)(param_1 + 0x10),
                     s_ASoC__Ignoring_control_for_weak_r_ffffff80087df6c8,uVar8,uVar9);
          iVar6 = 0;
          plVar4 = *(long **)(lVar2 + 0xe0);
          lVar5 = (long)(plVar4 + -5);
          if ((long *)(lVar2 + 0xe0) != plVar4) goto LAB_ffffff80084a92e0;
        }
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x10),
                   s_ASoC__No_path_found_for_weak_rou_ffffff80087df6f8,param_2[2],*param_2);
      }
LAB_ffffff80084a932c:
      param_2 = param_2 + 4;
    } while (param_2 != puVar1);
  }
  FUN_ffffff8008681908(*(long *)(param_1 + 0x20) + 0x58);
  return uVar7;
}

