// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008042e18
// address: 0xffffff8008042e18
// body: available
// range: 0xffffff8008042e18-0xffffff8008042f7b inclusive
// range: 0xffffff8008042f80-0xffffff8008042faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008042e18
                (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                undefined8 *param_5)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 local_20 [2];
  undefined2 local_18;
  undefined2 local_16;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  local_18 = 0;
  local_10 = &local_10;
  local_16 = 0;
  local_20[0] = 0;
  pppuStack_8 = local_10;
  puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x38);
  if (puVar6 == (undefined8 *)0x0) {
    return 0xfffffffffffffff4;
  }
  puVar6[4] = local_20;
  *puVar6 = param_1;
  puVar6[1] = param_2;
  *(undefined4 *)(puVar6 + 2) = param_3;
  FUN_ffffff8008683b40(0xffffff8008aa0878);
  puVar4 = PTR_PTR_ffffff80089cec90;
  PTR_PTR_ffffff80089cec90 = (undefined *)(puVar6 + 5);
  puVar6[5] = &PTR_PTR_ffffff80089cec88;
  puVar6[6] = puVar4;
  *(undefined8 **)puVar4 = puVar6 + 5;
  FUN_ffffff8008683fb8(0xffffff8008aa0878);
  FUN_ffffff8008050330(_DAT_ffffff8008aa0880);
  iVar5 = FUN_ffffff80086809e8(local_20);
  if (iVar5 != 0) {
    plVar1 = puVar6 + 4;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      lVar7 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar7 != 0) {
      return 0xfffffffffffffffc;
    }
    FUN_ffffff8008680900(local_20);
  }
  uVar8 = puVar6[3];
  if (uVar8 < 0xfffffffffffff001) {
    local_50 = *param_5;
    uStack_48 = param_5[1];
    local_40 = param_5[2];
    uStack_38 = param_5[3];
    FUN_ffffff800827c4e0(auStack_30,0x10,param_4,&local_50);
    FUN_ffffff8008163aa8(uVar8,auStack_30,0);
    FUN_ffffff800804f1a8(uVar8,0,&DAT_ffffff8008699020);
    FUN_ffffff800804fb98(uVar8,&DAT_ffffff80086989e0);
  }
  FUN_ffffff8008151e68(puVar6);
  return uVar8;
}

