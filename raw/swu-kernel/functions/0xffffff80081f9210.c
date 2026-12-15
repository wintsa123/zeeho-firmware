// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081f9210
// address: 0xffffff80081f9210
// body: available
// range: 0xffffff80081f9210-0xffffff80081f92bb inclusive
// range: 0xffffff80081f92c0-0xffffff80081f92db inclusive
// range: 0xffffff80081f92e0-0xffffff80081f94b3 inclusive
// range: 0xffffff80081f94b8-0xffffff80081f94eb inclusive
// range: 0xffffff80081f94f0-0xffffff80081f95b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081f9210(long param_1,undefined8 *param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 local_18;
  uint uStack_14;
  undefined1 auStack_10 [4];
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  if (0x1fffffff < (long)param_2[1] || param_2[1] == 2) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x458);
  if (*(long *)(param_1 + 0xc0) == 0) {
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 200));
    *(undefined8 *)(param_1 + 0xc0) = 1;
    *(undefined8 *)(param_1 + 200) = 0;
    uVar4 = param_2[1];
    if ((long)uVar4 < 2) goto LAB_ffffff80081f941c;
LAB_ffffff80081f93d0:
    uVar8 = *(undefined8 *)(lVar6 + 0x38);
    if ((uVar4 & 0xe0000000) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dent_key_init_hash_ffffff80086b8f98,0xb5,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_14 = (uint)uVar4 | 0x40000000;
    local_18 = (undefined4)uVar8;
    local_8 = 0;
    uVar5 = FUN_ffffff8008205f70(uVar7,&local_18,auStack_10);
    if (0xfffffffffffff000 < uVar5) goto LAB_ffffff80081f9468;
    param_2[1] = (ulong)*(uint *)(uVar5 + 0x1c) & 0x1fffffff;
    *(ulong *)(param_1 + 200) = uVar5;
  }
  else {
    uVar5 = *(ulong *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0xc0) = 1;
    uVar4 = param_2[1];
    if ((long)uVar4 < 2) {
      if (uVar5 != 0) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_readdir_ffffff80086b8f88,0x1de,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
        uVar4 = param_2[1];
      }
LAB_ffffff80081f941c:
      if (uVar4 == 0) {
        iVar3 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),4);
        if (iVar3 != 0) {
          return 0;
        }
        param_2[1] = 1;
LAB_ffffff80081f9528:
        lVar9 = *(long *)(param_1 + 0x18);
        pcVar2 = (code *)*param_2;
        lVar1 = lVar9 + 0x58;
        FUN_ffffff8008683b40(lVar1);
        uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x18) + 0x30) + 0x38);
        FUN_ffffff8008683fb8(lVar1);
        iVar3 = (*pcVar2)(param_2,&DAT_ffffff8008798668,2,1,uVar8,4);
        if (iVar3 != 0) {
          return 0;
        }
        param_2[1] = 2;
      }
      else if (uVar4 == 1) goto LAB_ffffff80081f9528;
      local_8 = 0;
      local_18 = (undefined4)*(undefined8 *)(lVar6 + 0x38);
      uStack_14 = 0x40000000;
      uVar5 = FUN_ffffff8008205f70(uVar7,&local_18,auStack_10);
      if (0xfffffffffffff000 < uVar5) goto LAB_ffffff80081f9468;
      param_2[1] = (ulong)*(uint *)(uVar5 + 0x1c) & 0x1fffffff;
      *(ulong *)(param_1 + 200) = uVar5;
    }
    if (uVar5 == 0) {
      uVar4 = param_2[1];
      goto LAB_ffffff80081f93d0;
    }
  }
  if (*(ulong *)(uVar5 + 8) <= *(ulong *)(lVar6 + 0x228)) goto LAB_ffffff80081f9360;
  while( true ) {
    local_c = (uint)*(ushort *)(uVar5 + 0x32);
    switch(*(undefined1 *)(uVar5 + 0x31)) {
    case 0:
      uVar8 = 8;
      break;
    case 1:
      uVar8 = 4;
      break;
    case 2:
      uVar8 = 10;
      break;
    case 3:
      uVar8 = 6;
      break;
    case 4:
      uVar8 = 2;
      break;
    case 5:
      uVar8 = 1;
      break;
    case 6:
      uVar8 = 0xc;
      break;
    default:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081f92bc);
      (*pcVar2)();
    }
    iVar3 = (*(code *)*param_2)(param_2,uVar5 + 0x38,*(ushort *)(uVar5 + 0x32),param_2[1],
                                *(undefined8 *)(uVar5 + 0x28),uVar8);
    if (iVar3 != 0) {
      return 0;
    }
    local_18 = *(undefined4 *)(uVar5 + 0x18);
    uStack_14 = *(uint *)(uVar5 + 0x1c);
    local_8 = uVar5 + 0x38;
    uVar5 = FUN_ffffff8008205f70(uVar7,&local_18,auStack_10);
    if (0xfffffffffffff000 < uVar5) break;
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 200));
    param_2[1] = (ulong)*(uint *)(uVar5 + 0x1c) & 0x1fffffff;
    *(ulong *)(param_1 + 200) = uVar5;
    if (*(ulong *)(uVar5 + 8) <= *(ulong *)(lVar6 + 0x228)) {
LAB_ffffff80081f9360:
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_readdir_ffffff80086b8f88,0x205,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
LAB_ffffff80081f9468:
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 200));
  *(undefined8 *)(param_1 + 200) = 0;
  if ((int)uVar5 == -2) {
    uVar5 = 0;
  }
  else {
    FUN_ffffff80082239b8
              (uVar7,s_cannot_find_next_direntry__error_ffffff800879d7f8,uVar5 & 0xffffffff);
  }
  param_2[1] = 2;
  return uVar5 & 0xffffffff;
}

