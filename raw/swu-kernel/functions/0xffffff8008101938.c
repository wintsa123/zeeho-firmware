// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x6c8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008101938
// address: 0xffffff8008101938
// body: available
// range: 0xffffff8008101938-0xffffff80081019c3 inclusive
// range: 0xffffff80081019c8-0xffffff8008101a7b inclusive
// range: 0xffffff8008101a80-0xffffff8008101a8b inclusive
// range: 0xffffff8008101a90-0xffffff8008101aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008101938(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = sp_el0;
  FUN_ffffff8008014090();
  lVar5 = *param_1;
  plVar6 = *(long **)(lVar5 + 0xf0);
  if (*plVar6 == 0) {
    puVar3 = &DAT_ffffff80089e01f0;
  }
  else {
    lVar2 = *(long *)(*plVar6 + 0x28);
    if (DAT_ffffff80089be9e8 == lVar2) {
      FUN_ffffff800819a730();
      puVar3 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar3 = *(undefined **)(lVar2 + 0xd0);
    }
  }
  *(undefined **)(lVar4 + 0x6c8) = puVar3;
  iVar1 = FUN_ffffff800817a958(lVar5);
  lVar4 = (long)iVar1;
  if (lVar4 == 0) {
    iVar1 = FUN_ffffff8008179408(lVar5);
    lVar4 = (long)iVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
      if ((*(uint *)(param_1 + 4) >> 2 & 1) == 0) {
        lVar2 = FUN_ffffff80080ff7a0(lVar5,param_2,param_1[1]);
        if (0 < lVar2) {
          lVar4 = sp_el0;
          param_1[1] = param_1[1] + lVar2;
          *(undefined8 *)(lVar4 + 0x6c8) = 0;
          return lVar2;
        }
      }
      else {
        lVar2 = FUN_ffffff80081017c0(param_1,param_2);
        if (lVar2 < 0) {
          lVar4 = sp_el0;
          *(undefined8 *)(lVar4 + 0x6c8) = 0;
          return lVar2;
        }
        if (*(long *)(param_2 + 0x10) != 0) {
          lVar8 = param_1[1];
          lVar5 = FUN_ffffff80080ff7a0(lVar5,param_2,lVar8);
          if (lVar5 < 0) {
            lVar4 = lVar5;
          }
          else {
            lVar7 = lVar8 + lVar5 + -1;
            iVar1 = FUN_ffffff8008101728(plVar6,lVar8,lVar7);
            lVar4 = (long)iVar1;
            if (lVar4 == 0) {
              param_1[1] = lVar8 + lVar5;
              lVar2 = lVar2 + lVar5;
              FUN_ffffff8008112630(plVar6,lVar8 >> 0xc,lVar7 >> 0xc);
            }
          }
        }
      }
      lVar5 = sp_el0;
      *(undefined8 *)(lVar5 + 0x6c8) = 0;
      if (lVar2 == 0) {
        return lVar4;
      }
      return lVar2;
    }
  }
  lVar5 = sp_el0;
  *(undefined8 *)(lVar5 + 0x6c8) = 0;
  return lVar4;
}

