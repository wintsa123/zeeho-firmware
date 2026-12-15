// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821b350
// address: 0xffffff800821b350
// body: available
// range: 0xffffff800821b350-0xffffff800821b593 inclusive
// range: 0xffffff800821b598-0xffffff800821b5b3 inclusive
// range: 0xffffff800821b5b8-0xffffff800821b5ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800821b350(long param_1,undefined4 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = (long)param_3;
  FUN_ffffff8008014090();
  lVar2 = *(long *)(param_1 + 0xe28);
  if (((DAT_ffffff8008abc780 >> 3 & 1) == 0) && ((*(byte *)(lVar2 + 0xf4) >> 3 & 1) == 0)) {
    return 0;
  }
  switch(param_2) {
  case 0:
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(undefined8 *)(lVar2 + 0x50) = 0;
    iVar3 = 0;
    *(undefined8 *)(lVar2 + 0x58) = 0;
    *(undefined4 *)(lVar2 + 0x60) = 0;
    if (*(int *)(param_1 + 0xc6c) < *(int *)(param_1 + 0xcc0)) {
      FUN_ffffff80082239b8(param_1,s_dirty_pnodes__d_exceed_max__d_ffffff800879ff10);
      iVar3 = -0x16;
    }
    if (*(int *)(param_1 + 0xc70) < *(int *)(param_1 + 0xcbc)) {
      FUN_ffffff80082239b8(param_1,s_dirty_nnodes__d_exceed_max__d_ffffff800879ff30);
      return -0x16;
    }
    return iVar3;
  case 1:
    *(long *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + (long)param_3;
    return 0;
  case 2:
    *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + 1;
    *(long *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + lVar4;
    *(long *)(lVar2 + 0x58) = *(long *)(lVar2 + 0x58) + lVar4;
    return 0;
  case 3:
    break;
  case 4:
    *(long *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + lVar4;
    *(long *)(lVar2 + 0x58) = *(long *)(lVar2 + 0x58) + lVar4;
    return 0;
  default:
    return -0x16;
  }
  iVar3 = 0;
  lVar4 = *(long *)(lVar2 + 0x48);
  if ((long)(param_3 - *(int *)(param_1 + 0xcb4)) +
      (long)*(int *)(param_1 + 0x984) * (long)*(int *)(lVar2 + 0x60) != lVar4) {
    iVar3 = -0x16;
    FUN_ffffff80082239b8(param_1,s_LPT_wrote__lld_but_space_used_wa_ffffff800879ff50);
    lVar4 = *(long *)(lVar2 + 0x48);
  }
  if (*(long *)(param_1 + 0xcc8) < lVar4) {
    iVar3 = -0x16;
    FUN_ffffff80082239b8(param_1,s_LPT_wrote__lld_but_lpt_sz_is__ll_ffffff800879ff78);
    lVar4 = *(long *)(lVar2 + 0x48);
  }
  if (*(long *)(lVar2 + 0x50) != 0) {
    if (*(long *)(lVar2 + 0x50) == lVar4) {
LAB_ffffff800821b470:
      if (param_3 != *(int *)(lVar2 + 100)) {
        iVar3 = -0x16;
        FUN_ffffff80082239b8
                  (param_1,s_LPT_new_nhead_offs__expected__d_w_ffffff800879ffc8,
                   *(int *)(lVar2 + 100),param_3);
      }
    }
    else {
      iVar3 = -0x16;
      FUN_ffffff80082239b8(param_1,s_LPT_layout_size__lld_but_wrote___ffffff800879ffa0);
      if (*(long *)(lVar2 + 0x50) != 0) goto LAB_ffffff800821b470;
    }
    lVar4 = *(long *)(lVar2 + 0x48);
  }
  lVar1 = (long)*(int *)(param_1 + 0xc64) +
          (long)*(int *)(param_1 + 0xc70) * (long)*(int *)(param_1 + 0xc5c) +
          (long)*(int *)(param_1 + 0xc6c) * (long)*(int *)(param_1 + 0xc60);
  if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
    lVar1 = lVar1 + *(int *)(param_1 + 0xc68);
  }
  if (lVar1 < lVar4 - *(long *)(lVar2 + 0x58)) {
    iVar3 = -0x16;
    FUN_ffffff80082239b8(param_1,s_LPT_chk_lpt_sz__lld___waste__lld_ffffff800879fff0);
  }
  else if (iVar3 == 0) goto LAB_ffffff800821b4e0;
  FUN_ffffff8008221188(param_1);
  FUN_ffffff800821b1c8(param_1);
  FUN_ffffff8008271810();
  lVar4 = *(long *)(lVar2 + 0x48);
LAB_ffffff800821b4e0:
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(long *)(lVar2 + 0x50) = lVar4;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined4 *)(lVar2 + 0x60) = 0;
  *(int *)(lVar2 + 100) = param_3;
  return iVar3;
}

