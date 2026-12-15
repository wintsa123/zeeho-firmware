// 功能：功能未能确认；函数体调用了 FUN_ffffff8008105cf8、FUN_ffffff800814b0a8。
// rea decompile_all
// name: FUN_ffffff80081cf400
// address: 0xffffff80081cf400
// body: available
// range: 0xffffff80081cf400-0xffffff80081cf837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081cf400(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_98 [5];
  undefined1 auStack_70 [32];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008105cf8(auStack_70);
  FUN_ffffff800814b0a8(auStack_70);
  lVar2 = DAT_ffffff80089b84f0;
  lVar1 = _DAT_ffffff8008ab1188;
  if (_DAT_ffffff8008ab1188 < 0) {
    lVar1 = 0;
  }
  lVar3 = FUN_ffffff8008146638();
  lVar5 = 0;
  if (lVar2 < 0) {
    lVar2 = 0;
  }
  lVar2 = (lVar2 - lVar3) - local_38;
  if (lVar2 < 0) {
    lVar2 = 0;
  }
  do {
    lVar3 = *(long *)((long)&DAT_ffffff80089b8480 + lVar5);
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    *(long *)((long)local_98 + lVar5) = lVar3;
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x28);
  uVar4 = FUN_ffffff8008105a80();
  FUN_ffffff80081cf338(param_1,s_MemTotal__ffffff800879b1d8,local_50);
  FUN_ffffff80081cf338(param_1,s_MemFree__ffffff800879b1f0,local_48);
  FUN_ffffff80081cf338(param_1,s_MemAvailable__ffffff800879b208,uVar4);
  FUN_ffffff80081cf338(param_1,s_Buffers__ffffff800879b220,local_38);
  FUN_ffffff80081cf338(param_1,s_Cached__ffffff800879b238,lVar2);
  uVar4 = FUN_ffffff8008146638();
  FUN_ffffff80081cf338(param_1,s_SwapCached__ffffff800879b250,uVar4);
  FUN_ffffff80081cf338(param_1,s_Active__ffffff800879b268,local_98[1] + local_98[3]);
  FUN_ffffff80081cf338(param_1,s_Inactive__ffffff800879b280,local_98[0] + local_98[2]);
  FUN_ffffff80081cf338(param_1,s_Active_anon___ffffff800879b298,local_98[1]);
  FUN_ffffff80081cf338(param_1,s_Inactive_anon___ffffff800879b2b0,local_98[0]);
  FUN_ffffff80081cf338(param_1,s_Active_file___ffffff800879b2c8,local_98[3]);
  FUN_ffffff80081cf338(param_1,s_Inactive_file___ffffff800879b2e0,local_98[2]);
  FUN_ffffff80081cf338(param_1,s_Unevictable__ffffff800879b2f8,local_98[4]);
  lVar2 = DAT_ffffff80089b8438;
  if (DAT_ffffff80089b8438 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_Mlocked__ffffff800879b310,lVar2);
  FUN_ffffff80081cf338(param_1,s_SwapTotal__ffffff800879b328,local_30);
  FUN_ffffff80081cf338(param_1,s_SwapFree__ffffff800879b340,local_28);
  lVar2 = DAT_ffffff80089b84f8;
  if (DAT_ffffff80089b84f8 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_Dirty__ffffff800879b358,lVar2);
  lVar2 = DAT_ffffff80089b8500;
  if (DAT_ffffff80089b8500 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_Writeback__ffffff800879b370,lVar2);
  lVar2 = DAT_ffffff80089b84e0;
  if (DAT_ffffff80089b84e0 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_AnonPages__ffffff800879b388,lVar2);
  lVar2 = DAT_ffffff80089b84e8;
  if (DAT_ffffff80089b84e8 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_Mapped__ffffff800879b3a0,lVar2);
  FUN_ffffff80081cf338(param_1,s_Shmem__ffffff800879b3b8,local_40);
  lVar2 = DAT_ffffff80089b8448;
  if (DAT_ffffff80089b8448 < 0) {
    lVar2 = 0;
  }
  lVar5 = DAT_ffffff80089b8440;
  if (DAT_ffffff80089b8440 < 0) {
    lVar5 = 0;
  }
  FUN_ffffff80081cf338(param_1,&DAT_ffffff800879b3d0,lVar2 + lVar5);
  lVar2 = DAT_ffffff80089b8440;
  if (DAT_ffffff80089b8440 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_SReclaimable__ffffff800879b3e8,lVar2);
  lVar2 = DAT_ffffff80089b8448;
  if (DAT_ffffff80089b8448 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_SUnreclaim__ffffff800879b400,lVar2);
  lVar2 = DAT_ffffff80089b8458;
  if (DAT_ffffff80089b8458 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff8008184a18(param_1,s_KernelStack___8lu_kB_ffffff800879b418,lVar2);
  lVar2 = DAT_ffffff80089b8450;
  if (DAT_ffffff80089b8450 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_PageTables__ffffff800879b438,lVar2);
  lVar2 = DAT_ffffff80089b8530;
  if (DAT_ffffff80089b8530 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_NFS_Unstable__ffffff800879b450,lVar2);
  lVar2 = DAT_ffffff80089b8468;
  if (DAT_ffffff80089b8468 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_Bounce__ffffff800879b468,lVar2);
  lVar2 = DAT_ffffff80089b8508;
  if (DAT_ffffff80089b8508 < 0) {
    lVar2 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_WritebackTmp__ffffff800879b480,lVar2);
  uVar4 = FUN_ffffff800811f298();
  FUN_ffffff80081cf338(param_1,s_CommitLimit__ffffff800879b498,uVar4);
  FUN_ffffff80081cf338(param_1,s_Committed_AS__ffffff800879b4b0,lVar1);
  FUN_ffffff8008184a18(param_1,s_VmallocTotal___8lu_kB_ffffff800879b4c8,0xfadffc0);
  FUN_ffffff80081cf338(param_1,s_VmallocUsed__ffffff800879b4e8,0);
  FUN_ffffff80081cf338(param_1,s_VmallocChunk__ffffff800879b500,0);
  FUN_ffffff80081cf338(param_1,s_CmaTotal__ffffff800879b518,DAT_ffffff80089be830);
  lVar1 = DAT_ffffff80089b8470;
  if (DAT_ffffff80089b8470 < 0) {
    lVar1 = 0;
  }
  FUN_ffffff80081cf338(param_1,s_CmaFree__ffffff800879b530,lVar1);
  FUN_ffffff80081cf3e8(param_1);
  return 0;
}

