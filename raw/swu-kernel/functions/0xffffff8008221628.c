// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008221628
// address: 0xffffff8008221628
// body: available
// range: 0xffffff8008221628-0xffffff80082216f3 inclusive
// range: 0xffffff80082216f8-0xffffff80082217eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008221628(long param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008abc7b8);
  lVar5 = *param_2;
  if (lVar5 == 0) {
    lVar4 = param_1 + 0x410;
    iVar6 = (int)param_2[5];
  }
  else {
    iVar6 = (int)param_2[5];
    lVar4 = lVar5 + ((long)iVar6 + 2) * 0x20;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1e48,param_2,*(undefined4 *)(lVar4 + 0x10),
             *(undefined4 *)(lVar4 + 0x14),*(undefined4 *)(lVar4 + 0x18),lVar5,iVar6,(int)param_2[4]
             ,*(undefined4 *)((long)param_2 + 0x24),param_2[2]);
  if (((0 < *(int *)((long)param_2 + 0x24)) &&
      (*(int *)((long)param_2 + 0x24) <= *(int *)(param_1 + 0x970))) &&
     (FUN_ffffff80080fcfec(&DAT_ffffff80087a1e98), 0 < *(int *)((long)param_2 + 0x24))) {
    iVar6 = 0;
    do {
      lVar5 = (long)iVar6;
      if ((int)param_2[4] < 1) {
        lVar2 = (long)iVar6;
        lVar5 = param_2[lVar2 * 4 + 10];
        uVar1 = *(undefined4 *)((long)param_2 + lVar2 * 0x20 + 0x54);
        lVar4 = param_2[lVar2 * 4 + 0xb];
        lVar7 = (param_2 + (lVar2 + 2) * 4)[1];
        uVar3 = FUN_ffffff800821f3e8(param_1,param_2 + (lVar2 + 2) * 4,auStack_30,0x30);
        FUN_ffffff80080fcfec(&DAT_ffffff80087a1ed8,iVar6,lVar7,(int)lVar5,uVar1,(int)lVar4,uVar3);
      }
      else {
        lVar4 = param_2[lVar5 * 4 + 10];
        uVar1 = *(undefined4 *)((long)param_2 + lVar5 * 0x20 + 0x54);
        lVar2 = param_2[lVar5 * 4 + 0xb];
        lVar7 = (param_2 + (lVar5 + 2) * 4)[1];
        uVar3 = FUN_ffffff800821f3e8(param_1,param_2 + (lVar5 + 2) * 4,auStack_30,0x30);
        FUN_ffffff80080fcfec(&DAT_ffffff80087a1ea8,iVar6,lVar7,(int)lVar4,uVar1,(int)lVar2,uVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((long)param_2 + 0x24));
  }
  FUN_ffffff8008683fb8(0xffffff8008abc7b8);
  return;
}

