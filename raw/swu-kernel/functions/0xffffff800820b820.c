// 功能：功能未能确认；函数体调用了 FUN_ffffff80080719a8、FUN_ffffff8008071a58。
// rea decompile_all
// name: FUN_ffffff800820b820
// address: 0xffffff800820b820
// body: available
// range: 0xffffff800820b820-0xffffff800820badb inclusive
// range: 0xffffff800820bae0-0xffffff800820bb3b inclusive
// range: 0xffffff800820bb40-0xffffff800820bc23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800820b820(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_20 [12];
  int local_14;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_1 + 0xa68);
  lVar5 = *(long *)(param_1 + 0x368);
  iVar3 = FUN_ffffff80080719a8(param_1 + 0x398);
  if (iVar3 != 0) {
    FUN_ffffff8008071a58(param_1 + 0x398);
    FUN_ffffff80080fcfec(&DAT_ffffff800879ee68);
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x28a,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(byte *)(param_1 + 0x9a0) & 3) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x28b,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar3 = FUN_ffffff8008209dd8(param_1);
  if (iVar3 != 0) {
    return -0xb;
  }
  lVar1 = lVar5 + 0x30;
  FUN_ffffff8008681820(lVar1);
  if ((*(byte *)(param_1 + 0x9a0) >> 2 & 1) == 0) {
    if (*(int *)(lVar5 + 0x1c) != 0) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x298,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar6 = 0;
    iVar3 = FUN_ffffff8008209dd8(param_1);
    while (iVar3 == 0) {
      if (4 < iVar6) {
        if (*(long *)(param_1 + 0xbe8) == param_1 + 0xbe8) {
          if (iVar6 != 0x21) goto LAB_ffffff800820b8d4;
LAB_ffffff800820baec:
          if ((long *)(param_1 + 0xbe8) == *(long **)(param_1 + 0xbe8)) {
            iVar3 = -0x1c;
          }
          else {
            iVar3 = -0xb;
            FUN_ffffff8008209cd0(param_1);
          }
LAB_ffffff800820ba6c:
          iVar4 = FUN_ffffff8008200650(lVar5);
          goto joined_r0xffffff800820ba78;
        }
        FUN_ffffff8008209cd0(param_1);
        break;
      }
LAB_ffffff800820b8d4:
      iVar3 = FUN_ffffff800820e808(param_1,auStack_20,iVar7,param_2 == 0);
      if (iVar3 != 0) {
LAB_ffffff800820ba64:
        if (iVar3 == -0x1c) goto LAB_ffffff800820baec;
        goto LAB_ffffff800820ba6c;
      }
      if (*(int *)(lVar5 + 0x10) == -1) {
        iVar3 = 0;
        iVar4 = FUN_ffffff800820b0a8(param_1,auStack_20);
      }
      else {
        iVar3 = (*(int *)(param_1 + 0x984) - *(int *)(lVar5 + 0x14)) - *(int *)(lVar5 + 0x1c);
        iVar4 = FUN_ffffff800820b0a8(param_1,auStack_20);
      }
      if (iVar4 < 0) {
        if (iVar4 != -0xb) goto LAB_ffffff800820b990;
        iVar3 = FUN_ffffff80082172c0(param_1,local_14,0x80000001,0x80000001,0,0x10,0);
        if (iVar3 != 0) goto LAB_ffffff800820ba64;
        break;
      }
      if (iVar4 == 0) {
        iVar3 = local_14;
        goto LAB_ffffff800820ba64;
      }
      if (iVar4 != 1) {
        if (iVar4 != 2) {
          lVar2 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x2f3,
                     *(undefined4 *)(lVar2 + 0x408));
          FUN_ffffff8008271810();
        }
        if (iVar3 < (*(int *)(param_1 + 0x984) - *(int *)(lVar5 + 0x14)) - *(int *)(lVar5 + 0x1c)) {
          iVar7 = iVar7 >> 1;
          if (iVar7 < *(int *)(param_1 + 0xa68)) {
            iVar7 = *(int *)(param_1 + 0xa68);
          }
        }
        else if (3 < iVar6) {
          iVar7 = iVar7 * 2;
          if (*(int *)(param_1 + 0xa6c) < iVar7) {
            iVar7 = *(int *)(param_1 + 0xa6c);
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar3 = FUN_ffffff8008209dd8(param_1);
    }
    iVar3 = -0xb;
    iVar4 = FUN_ffffff8008200650(lVar5);
joined_r0xffffff800820ba78:
    if ((iVar4 != 0) ||
       (iVar4 = FUN_ffffff80081fff00(param_1,*(undefined4 *)(param_1 + 0xbd8)), iVar4 != 0)) {
      if (iVar4 < 0) {
LAB_ffffff800820b990:
        if (iVar4 == -0x1c || iVar4 == -0xb) {
          lVar2 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x330,
                     *(undefined4 *)(lVar2 + 0x408));
          FUN_ffffff8008271810();
        }
      }
      else {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_garbage_collect_ffffff80086b9a98,0x32f,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008200650(lVar5);
      FUN_ffffff80081ffbc8(param_1,iVar4);
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff80082172c0(param_1,local_14,0x80000001,0x80000001,0,0x10,0);
      return iVar4;
    }
  }
  else {
    iVar3 = -0x1e;
  }
  FUN_ffffff8008681908(lVar1);
  return iVar3;
}

