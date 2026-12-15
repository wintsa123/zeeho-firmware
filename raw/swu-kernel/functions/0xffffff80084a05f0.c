// 功能：功能未能确认；函数体调用了 FUN_ffffff800848d838、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80084a05f0
// address: 0xffffff80084a05f0
// body: available
// range: 0xffffff80084a05f0-0xffffff80084a06fb inclusive
// range: 0xffffff80084a0700-0xffffff80084a0717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084a05f0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  puVar9 = (undefined8 *)*param_1;
  local_18 = 3;
  uStack_14 = 0;
  uStack_c = *(undefined4 *)(puVar9 + 3);
  local_8 = *(uint *)((long)param_1 + 0x3c) & 1 | *(int *)(param_1 + 3) << 1;
  local_10 = *(undefined4 *)*puVar9;
  iVar8 = FUN_ffffff800848d838(*puVar9,&DAT_ffffff80087de708,&local_18,&local_20);
  if (-1 < iVar8) {
    if (*(int *)((long)param_1 + 0x3c) == 1) {
      pcVar10 = s_capture_ffffff80087a9e38;
    }
    else {
      pcVar10 = s_playback_ffffff80087de6f8;
    }
    FUN_ffffff800827cc18
              (local_20 + 0x60,s_PCM__s__i__i__i_ffffff80087de710,pcVar10,local_10,uStack_c,local_8)
    ;
    uVar3 = DAT_ffffff80086fe100;
    uVar2 = DAT_ffffff80086fe0f8;
    uVar1 = DAT_ffffff80086fe0f0;
    *(undefined8 *)(local_20 + 0xd0) = DAT_ffffff80086fe0e8;
    *(undefined8 *)(local_20 + 0xd8) = uVar1;
    uVar4 = DAT_ffffff80086fe110;
    uVar1 = DAT_ffffff80086fe108;
    *(undefined8 *)(local_20 + 0xe0) = uVar2;
    *(undefined8 *)(local_20 + 0xe8) = uVar3;
    *(undefined8 *)(local_20 + 0xf0) = uVar1;
    *(undefined8 *)(local_20 + 0xf8) = uVar4;
    puVar7 = PTR_LAB_ffffff80086fe130;
    puVar6 = PTR_LAB_ffffff80086fe128;
    puVar5 = PTR_LAB_ffffff80086fe120;
    *(undefined8 *)(local_20 + 0x100) = DAT_ffffff80086fe118;
    *(undefined **)(local_20 + 0x108) = puVar5;
    uVar2 = DAT_ffffff80086fe140;
    uVar1 = DAT_ffffff80086fe138;
    *(undefined **)(local_20 + 0x110) = puVar6;
    *(undefined **)(local_20 + 0x118) = puVar7;
    *(undefined8 *)(local_20 + 0x120) = uVar1;
    *(undefined8 *)(local_20 + 0x128) = uVar2;
    iVar8 = FUN_ffffff800848a5c8(*(undefined8 *)(local_20 + 8));
    if (iVar8 < 0) {
      FUN_ffffff800848a808(*(undefined8 *)(local_20 + 8));
      return;
    }
    *(undefined8 **)(local_20 + 0xc0) = param_1;
    *(code **)(local_20 + 200) = FUN_ffffff80084a04c8;
    param_1[0x24] = local_20;
  }
  return;
}

