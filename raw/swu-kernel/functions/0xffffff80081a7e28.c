// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_ffffff80081a7e28
// address: 0xffffff80081a7e28
// body: available
// range: 0xffffff80081a7e28-0xffffff80081a7edb inclusive
// range: 0xffffff80081a7ee0-0xffffff80081a7fd3 inclusive
// range: 0xffffff80081a7fd8-0xffffff80081a7fe3 inclusive
// range: 0xffffff80081a7fe8-0xffffff80081a7ff3 inclusive
// range: 0xffffff80081a7ff8-0xffffff80081a8013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_ffffff80081a7e28(long param_1,code *param_2,undefined8 param_3,char param_4)

{
  long ******pppppplVar1;
  long *******ppppppplVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long ******pppppplVar7;
  long *plVar8;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
  if (param_4 == '\0') {
    FUN_ffffff8008681820(param_1 + 8);
  }
  pppppplVar1 = (long ******)(param_1 + 0x60);
  uVar5 = FUN_ffffff8008683c10(param_1);
  if (pppppplVar1 != *(long *******)(param_1 + 0x60)) {
    ppppppplVar2 = *(long ********)(param_1 + 0x60);
    pppppplVar7 = *(long *******)(param_1 + 0x68);
    ppppppplVar2[1] = (long ******)&local_10;
    *pppppplVar7 = (long *****)local_10;
    local_10[1] = pppppplVar7;
    *(long *******)(param_1 + 0x60) = pppppplVar1;
    *(long *******)(param_1 + 0x68) = pppppplVar1;
    local_10 = ppppppplVar2;
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_ffffff8008684008(param_1,uVar5);
  uVar4 = (*param_2)(param_1,&local_10,param_3);
  uVar5 = FUN_ffffff8008683c10(param_1);
  lVar3 = *(long *)(param_1 + 0x78);
  ppppppplVar2 = local_8;
  do {
    while( true ) {
      local_8 = ppppppplVar2;
      if (lVar3 == 0) {
        *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
        if (&local_10 != (long ********)local_10) {
          pppppplVar7 = *(long *******)(param_1 + 0x60);
          local_10[1] = pppppplVar1;
          *(long ********)(param_1 + 0x60) = local_10;
          *ppppppplVar2 = pppppplVar7;
          pppppplVar7[1] = (long *****)ppppppplVar2;
        }
        FUN_ffffff8008388f50(*(undefined8 *)(param_1 + 0x80));
        if (pppppplVar1 != *(long *******)(param_1 + 0x60)) {
          if (param_1 + 0x38 != *(long *)(param_1 + 0x38)) {
            FUN_ffffff800806db78(param_1 + 0x30,3,1);
          }
          if ((long *)(param_1 + 0x50) != *(long **)(param_1 + 0x50)) {
            FUN_ffffff8008684008(param_1,uVar5);
            if (param_4 == '\0') {
              FUN_ffffff8008681908(param_1 + 8);
            }
            FUN_ffffff80081a7da8(param_1 + 0x48);
            return uVar4;
          }
        }
        FUN_ffffff8008684008(param_1,uVar5);
        if (param_4 == '\0') {
          FUN_ffffff8008681908(param_1 + 8);
        }
        return uVar4;
      }
      lVar6 = lVar3 + 0x18;
      if (lVar6 == *(long *)(lVar3 + 0x18)) break;
LAB_ffffff80081a7ee0:
      lVar6 = *(long *)(lVar3 + 0x28);
      *(undefined8 *)(lVar3 + 0x28) = 0xffffffffffffffff;
      lVar3 = lVar6;
    }
    plVar8 = *(long **)(param_1 + 0x68);
    *(long *)(param_1 + 0x68) = lVar6;
    *(long *******)(lVar3 + 0x18) = pppppplVar1;
    *(long **)(lVar3 + 0x20) = plVar8;
    *plVar8 = lVar6;
    if (*(long *)(lVar3 + 0x68) == 0) goto LAB_ffffff80081a7ee0;
    FUN_ffffff8008388880(*(long *)(lVar3 + 0x68));
    lVar6 = *(long *)(lVar3 + 0x28);
    *(undefined8 *)(lVar3 + 0x28) = 0xffffffffffffffff;
    lVar3 = lVar6;
    ppppppplVar2 = local_8;
  } while( true );
}

