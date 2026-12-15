// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80080ce6c8
// address: 0xffffff80080ce6c8
// body: available
// range: 0xffffff80080ce6c8-0xffffff80080ce7c3 inclusive
// range: 0xffffff80080ce7c8-0xffffff80080ce873 inclusive
// range: 0xffffff80080ce878-0xffffff80080ce897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080ce6c8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  char local_40 [2];
  char local_3e;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x208);
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x220);
  if (lVar2 == 0) {
    FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  }
  else {
    iVar1 = (int)lVar2 + -1;
    FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
    if (iVar1 != -1) {
      iVar1 = FUN_ffffff800827cc18
                        (local_40,&LAB_ffffff80087de090,
                         *(ulong *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(lVar3 + 0x28) + 0x10)
                         >> 10);
      lVar2 = (long)iVar1;
      goto LAB_ffffff80080ce750;
    }
  }
  uVar4 = 0;
  iVar1 = -1;
  do {
    iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar1 + 1));
    if (DAT_ffffff80089bda00 <= iVar1) {
      if (DAT_ffffff8008aae4f0 == '\0') {
        iVar1 = FUN_ffffff800827cc18
                          (local_40,s__lu__expanded___lu__ffffff800878ec30,uVar4 >> 10,
                           DAT_ffffff80089d8d10 >> 10);
        lVar2 = (long)iVar1;
      }
      else {
        iVar1 = FUN_ffffff800827cc18(local_40,&LAB_ffffff80087de090,uVar4 >> 10);
        lVar2 = (long)iVar1;
      }
      goto LAB_ffffff80080ce750;
    }
    lVar2 = *(long *)(lVar3 + 0x28);
    if (uVar4 == 0) {
      uVar4 = *(ulong *)(lVar2 + (&DAT_ffffff80089be8c8)[iVar1] + 0x10);
    }
  } while (uVar4 == *(ulong *)(lVar2 + (&DAT_ffffff80089be8c8)[iVar1] + 0x10));
  lVar2 = 2;
  local_40[0] = s_7ofo_requeuing___rcv_next__X_seq_ffffff80087e72a1[0x27];
  local_40[1] = s_7ofo_requeuing___rcv_next__X_seq_ffffff80087e72a1[0x28];
  local_3e = s_7ofo_requeuing___rcv_next__X_seq_ffffff80087e72a1[0x29];
LAB_ffffff80080ce750:
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  FUN_ffffff8008188440(param_2,param_3,param_4,local_40,lVar2);
  return;
}

