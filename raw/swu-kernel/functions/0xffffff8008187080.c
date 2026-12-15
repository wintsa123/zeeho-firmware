// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008187080
// address: 0xffffff8008187080
// body: available
// range: 0xffffff8008187080-0xffffff8008187103 inclusive
// range: 0xffffff8008187108-0xffffff800818718b inclusive
// range: 0xffffff8008187190-0xffffff800818721b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008187080
               (long *param_1,undefined8 param_2,long param_3,undefined8 param_4,uint param_5)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    plVar3 = (long *)0x0;
  }
  else {
    plVar3 = (long *)FUN_ffffff8008186f50(param_3,param_4);
    if (plVar3 == (long *)0x0) {
      return 0xfffffff4;
    }
    lVar4 = FUN_ffffff800811e7f0(param_2,0x24000c0);
    plVar3[2] = lVar4;
    if (lVar4 == 0) {
      FUN_ffffff8008151e68(plVar3);
      return 0xfffffff4;
    }
  }
  plVar1 = param_1 + 2;
  FUN_ffffff8008683b40(plVar1);
  plVar8 = (long *)*param_1;
  if (param_1 != plVar8) {
    plVar7 = plVar8;
    do {
      iVar2 = FUN_ffffff8008270830(param_2,plVar7[2]);
      if (iVar2 == 0) {
        uVar6 = 0xffffffef;
        if ((param_5 & 1) == 0) {
          if (plVar3 == (long *)0x0) {
            lVar4 = *plVar7;
            plVar3 = (long *)plVar7[1];
            *(long **)(lVar4 + 8) = plVar3;
            *plVar3 = lVar4;
            uVar6 = 0;
            *plVar7 = (long)&DAT_dead000000000100;
            plVar7[1] = (long)&DAT_dead000000000200;
            plVar3 = plVar7;
          }
          else {
            lVar4 = *plVar7;
            uVar6 = 0;
            *plVar3 = lVar4;
            *(long **)(lVar4 + 8) = plVar3;
            puVar5 = (undefined8 *)plVar7[1];
            plVar3[1] = (long)puVar5;
            *puVar5 = plVar3;
            plVar3 = plVar7;
          }
        }
        goto LAB_ffffff8008187150;
      }
      plVar7 = (long *)*plVar7;
    } while (param_1 != plVar7);
  }
  if ((param_5 >> 1 & 1) == 0) {
    plVar8[1] = (long)plVar3;
    *plVar3 = (long)plVar8;
    plVar3[1] = (long)param_1;
    *param_1 = (long)plVar3;
    FUN_ffffff8008683fb8(plVar1);
    return param_5 & 2;
  }
  uVar6 = 0xffffffc3;
LAB_ffffff8008187150:
  FUN_ffffff8008683fb8(plVar1);
  if (plVar3 != (long *)0x0) {
    FUN_ffffff8008151e68(plVar3[2]);
    FUN_ffffff8008151e68(plVar3);
  }
  return uVar6;
}

