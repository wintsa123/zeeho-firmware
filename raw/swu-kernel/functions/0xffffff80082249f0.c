// 功能：功能未能确认；可见对 switchD_ffffff80080ea234::caseD_55 的调用。
// rea decompile_all
// name: FUN_ffffff80082249f0
// address: 0xffffff80082249f0
// body: available
// range: 0xffffff80082249f0-0xffffff8008224aeb inclusive
// range: 0xffffff8008224af0-0xffffff8008224beb inclusive
// range: 0xffffff8008224bf0-0xffffff8008224c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff80082249f0(uint *param_1,uint *param_2,uint *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 local_28 [5];
  
  FUN_ffffff8008014090();
  if ((uint *)0xfffffffffffff000 < param_1) {
    return param_1;
  }
  if (param_3 < (uint *)0xfffffffffffff001) {
    if (param_2 == (uint *)0x0) {
      param_3 = (uint *)0x0;
    }
    else if (param_2 < (uint *)0xfffffffffffff001) {
      puVar5 = (uint *)FUN_ffffff800816ae40(param_3,param_1);
      if ((((*(long *)(param_1 + 0xc) != 0) && (*(long *)(param_3 + 0xc) != 0)) &&
          (*(long *)(param_2 + 0xc) != 0 && param_2 != puVar5)) && ((*param_2 >> 0x10 & 1) == 0)) {
        uVar3 = FUN_ffffff8008270990(param_4);
        puVar6 = (uint *)switchD_ffffff80080ea234::caseD_55(param_4,param_3,uVar3);
        if ((puVar5 != puVar6 && puVar6 < (uint *)0xfffffffffffff001) &&
           (*(long *)(puVar6 + 0xc) == 0)) {
          FUN_ffffff8008172a90(local_28,param_2);
          iVar4 = FUN_ffffff8008187c20
                            (*(undefined8 *)(param_1 + 0xc),param_2,*(undefined8 *)(param_3 + 0xc),
                             puVar6,0);
          if (iVar4 == 0) {
            FUN_ffffff8008175790(param_2,puVar6);
            uVar1 = *param_2;
            lVar10 = *(long *)(param_1 + 0xc);
            lVar9 = *(long *)(param_3 + 0xc);
            lVar7 = *(long *)(param_2 + 0xc);
            uVar3 = FUN_ffffff80081a3f98();
            uVar2 = 0x8000040;
            if (lVar10 == lVar9) {
              uVar2 = 0x18000040;
            }
            uVar11 = *(undefined8 *)(param_2 + 10);
            if ((uVar1 & 0x600000) == 0x200000) {
              uVar2 = uVar2 | 0x40000000;
              uVar8 = 0x48000080;
            }
            else {
              uVar8 = 0x8000080;
            }
            FUN_ffffff80081a3920(lVar10,uVar2,lVar7,2,local_28[0],uVar3);
            FUN_ffffff80081a3920(lVar9,uVar8,lVar7,2,uVar11,uVar3);
            if (lVar7 != 0) {
              FUN_ffffff80081a3920(lVar7,0x800,*(undefined8 *)(param_2 + 0xc),2,0,0);
            }
            FUN_ffffff8008172be8(local_28);
            FUN_ffffff80081672e0(param_3,param_1);
            FUN_ffffff8008173cd8(puVar6);
            return param_2;
          }
          FUN_ffffff8008172be8(local_28);
        }
        if ((puVar6 != (uint *)0x0) && (puVar6 < (uint *)0xfffffffffffff001)) {
          FUN_ffffff8008173cd8(puVar6);
        }
      }
      FUN_ffffff80081672e0(param_3,param_1);
      param_3 = (uint *)0x0;
    }
    else {
      param_3 = param_2;
    }
  }
  return param_3;
}

