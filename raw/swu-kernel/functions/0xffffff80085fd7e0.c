// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cc610、FUN_ffffff80085f54d8。
// rea decompile_all
// name: FUN_ffffff80085fd7e0
// address: 0xffffff80085fd7e0
// body: available
// range: 0xffffff80085fd7e0-0xffffff80085fd993 inclusive
// range: 0xffffff80085fd998-0xffffff80085fd9cb inclusive
// range: 0xffffff80085fd9d0-0xffffff80085fd9e7 inclusive
// range: 0xffffff80085ff768-0xffffff80085ff777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085fd7e0(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  short local_2a;
  code *local_28;
  code *local_20 [4];
  
  FUN_ffffff8008014090();
  local_28 = (code *)0x0;
  local_20[0] = (code *)0x0;
  lVar2 = *(long *)(param_1 + 0xa30);
  bVar6 = **(byte **)(param_2 + 200);
  local_2a = 0;
  uVar3 = (uint)bVar6;
  if (lVar2 == 0) {
    bVar1 = 0;
LAB_ffffff80085fd83c:
    bVar6 = bVar1;
    lVar2 = 0;
    if ((uVar3 - 0xe & 0xff) < 2) goto LAB_ffffff80085fd8b0;
    FUN_ffffff80084cc610(param_2,2);
  }
  else {
    bVar1 = 0;
    if (*(byte *)(lVar2 + 0x33) != bVar6) goto LAB_ffffff80085fd83c;
    local_2a = **(short **)(lVar2 + 200);
    FUN_ffffff80085f54d8(param_1,local_2a,0,&local_28,local_20);
    bVar1 = bVar6;
    if (local_20[0] == (code *)0x0) goto LAB_ffffff80085fd83c;
LAB_ffffff80085fd8b0:
    lVar2 = FUN_ffffff80084ca6c8(param_2,0x24000c0);
    FUN_ffffff80084cc610(param_2,2);
  }
  if (uVar3 - 1 < 0x48) {
                    /* WARNING: Could not emulate address calculation at 0xffffff80085fd870 */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)*(short *)(&DAT_ffffff800870cd3c + (ulong)(uVar3 - 1) * 2) * 4 + -0x7ff7a02780)
    )();
    return;
  }
  if (local_28 != (code *)0x0) {
    (*local_28)(param_1,0,local_2a);
    goto LAB_ffffff80085fd8f4;
  }
  if (local_20[0] == (code *)0x0) goto LAB_ffffff80085fd8f4;
  if (lVar2 == 0) {
LAB_ffffff80085fd96c:
    FUN_ffffff80084c9b70(lVar2);
    lVar2 = 0;
  }
  else {
    if (*(uint *)(lVar2 + 0x78) < 2) {
      FUN_ffffff8008621d20(s_Too_short_HCI_event_ffffff80087ec7f0);
      goto LAB_ffffff80085fd96c;
    }
    pbVar4 = *(byte **)(lVar2 + 200);
    FUN_ffffff80084cc610(lVar2,2);
    if (bVar6 == 0) {
      if (*pbVar4 == 0xe) {
        if (*(uint *)(lVar2 + 0x78) < 3) {
          FUN_ffffff8008621d20(s_Too_short_cmd_complete_event_ffffff80087ec808);
        }
        else {
          lVar5 = *(long *)(lVar2 + 200);
          FUN_ffffff80084cc610(lVar2,3);
          if (*(short *)(lVar5 + 1) == local_2a) goto LAB_ffffff80085fd978;
        }
      }
      goto LAB_ffffff80085fd96c;
    }
    if (*pbVar4 != bVar6) goto LAB_ffffff80085fd96c;
  }
LAB_ffffff80085fd978:
  (*local_20[0])(param_1,0,local_2a,lVar2);
LAB_ffffff80085fd8f4:
  FUN_ffffff80084c9b70(lVar2);
  FUN_ffffff80084c9b70(param_2);
  *(int *)(param_1 + 0xc14) = *(int *)(param_1 + 0xc14) + 1;
  return;
}

