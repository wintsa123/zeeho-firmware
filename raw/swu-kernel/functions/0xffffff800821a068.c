// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800821a068
// address: 0xffffff800821a068
// body: available
// range: 0xffffff800821a068-0xffffff800821a0b7 inclusive
// range: 0xffffff800821a0d8-0xffffff800821a103 inclusive
// range: 0xffffff800821a108-0xffffff800821a1f7 inclusive
// range: 0xffffff800821a208-0xffffff800821a28b inclusive
// range: 0xffffff800821a290-0xffffff800821a37b inclusive
// range: 0xffffff800821a380-0xffffff800821a393 inclusive
// range: 0xffffff800821a398-0xffffff800821a3c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800821a068(long param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined4 local_6c;
  undefined1 auStack_68 [40];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30 [12];
  
  FUN_ffffff8008014090();
  iVar8 = *(int *)(param_1 + 0x984);
  lVar7 = sp_el0;
  FUN_ffffff80080fcfec(&DAT_ffffff800879fc08,*(undefined4 *)(lVar7 + 0x408),param_2);
  uVar2 = 0xe8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar2 = 0xe8000000000713;
  }
  lVar7 = FUN_ffffff8008141328((long)*(int *)(param_1 + 0x984),0x2400040,uVar2);
  if (lVar7 == 0) {
    FUN_ffffff80082239b8(param_1,s_cannot_allocate_memory_to_dump_L_ffffff800879fc30);
    return;
  }
  iVar4 = FUN_ffffff80081ffc08(param_1,param_2,lVar7,0,*(undefined4 *)(param_1 + 0x984),1);
  if (iVar4 == 0) {
    lVar9 = lVar7;
    while( true ) {
      while( true ) {
        iVar4 = *(int *)(param_1 + 0x984) - iVar8;
        iVar5 = FUN_ffffff8008219d18(param_1,lVar9,iVar8);
        if (iVar5 == 0) break;
        uVar6 = FUN_ffffff8008219ff8(param_1 + 0xc54,lVar9,&local_6c);
        switch(uVar6) {
        case 0:
          iVar5 = *(int *)(param_1 + 0xc60);
          if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fcb8,param_2,iVar4);
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fc98,param_2,iVar4,local_6c);
          }
          break;
        case 1:
          iVar5 = *(int *)(param_1 + 0xc5c);
          if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fcf0,param_2,iVar4);
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fcd0,param_2,iVar4,local_6c);
          }
          iVar4 = FUN_ffffff8008213760(param_1,lVar9,auStack_68);
          if (iVar4 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fd38,local_40,uStack_3c);
            puVar10 = auStack_68;
            do {
              puVar1 = puVar10 + 0x10;
              FUN_ffffff80080fcfec(&DAT_ffffff800879fd30);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800879fd38,*(undefined4 *)(puVar10 + 0x38),
                         *(undefined4 *)(puVar10 + 0x3c));
              puVar10 = puVar1;
            } while (auStack_38 != puVar1);
            FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff800879fd08,iVar4);
          }
          break;
        case 2:
          iVar5 = *(int *)(param_1 + 0xc64);
          FUN_ffffff80080fcfec(&DAT_ffffff800879fd40,param_2,iVar4);
          break;
        case 3:
          iVar5 = *(int *)(param_1 + 0xc68);
          FUN_ffffff80080fcfec(&DAT_ffffff800879fd58,param_2,iVar4);
          break;
        default:
          FUN_ffffff80082239b8(param_1,s_LPT_node_type__d_not_recognized_ffffff800879fd70,uVar6);
          goto LAB_ffffff800821a1d4;
        }
        lVar9 = lVar9 + iVar5;
        iVar8 = iVar8 - iVar5;
      }
      iVar5 = *(int *)(param_1 + 0x974);
      if ((iVar5 == 1) ||
         (iVar3 = *(int *)(param_1 + 0x984) - iVar8, iVar3 = (iVar5 + -1 + iVar3 & -iVar5) - iVar3,
         iVar3 == 0)) break;
      lVar9 = lVar9 + iVar3;
      iVar8 = iVar8 - iVar3;
      FUN_ffffff80080fcfec(&DAT_ffffff800879fc58,param_2,iVar4);
    }
    if (iVar8 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800879fc78,param_2,iVar4,iVar8);
    }
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec(&DAT_ffffff800879fd90,*(undefined4 *)(lVar9 + 0x408),param_2);
  }
LAB_ffffff800821a1d4:
  FUN_ffffff8008140e08(lVar7);
  return;
}

