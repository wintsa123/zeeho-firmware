// 功能：功能未能确认；函数体调用了 FUN_ffffff8008578088、FUN_ffffff8008184d80。
// rea decompile_all
// name: FUN_ffffff80085785c8
// address: 0xffffff80085785c8
// body: available
// range: 0xffffff80085785c8-0xffffff800857884b inclusive
// range: 0xffffff8008578850-0xffffff800857885b inclusive
// range: 0xffffff8008578860-0xffffff800857886b inclusive
// range: 0xffffff8008578870-0xffffff800857888b inclusive
// range: 0xffffff8008578890-0xffffff800857889b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085785c8(long param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  char *pcVar8;
  uint local_44;
  char acStack_40 [32];
  uint local_20 [8];
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x80);
  if (*(byte *)(*(long *)(param_2 + -2) + 4) < 0x20) {
    bVar1 = *(byte *)((long)param_2 + 5);
  }
  else {
    FUN_ffffff8008578088(param_1,*(undefined4 *)(*(long *)(lVar7 + 8) + 0x10));
    bVar1 = *(byte *)((long)param_2 + 5);
  }
  if (bVar1 != 0) {
    uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    local_20[0] = uVar3 >> 0x10 | uVar3 << 0x10;
    iVar4 = *(int *)(lVar7 + 0x1c) + -2;
    if (0 < *(int *)(lVar7 + 0x1c) + -1) {
      do {
        iVar4 = iVar4 + -1;
        FUN_ffffff8008184d80(param_1,&DAT_ffffff80087b6028);
      } while (iVar4 != -1);
      bVar1 = *(byte *)((long)param_2 + 5);
    }
    FUN_ffffff8008184a18
              (param_1,s______pI4__zu__u__u__u_ffffff80087e8390,local_20,
               0x20 - ((ulong)(byte)param_2[1] + (ulong)bVar1),bVar1,param_2[-3],param_2[-4]);
    return 0;
  }
  iVar4 = *(int *)(lVar7 + 0x1c) + -1;
  uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  local_44 = uVar3 >> 0x10 | uVar3 << 0x10;
  if (0 < *(int *)(lVar7 + 0x1c)) {
    do {
      iVar4 = iVar4 + -1;
      FUN_ffffff8008184d80(param_1,&DAT_ffffff80087b6028);
    } while (iVar4 != -1);
  }
  FUN_ffffff8008184a18(param_1,s______pI4_ffffff80087e83b0,&local_44);
  plVar6 = *(long **)(param_2 + 2);
  do {
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(lVar7 + 0x1c);
    if (0 < iVar4 + 1) {
      do {
        iVar4 = iVar4 + -1;
        FUN_ffffff8008184d80(param_1,&DAT_ffffff80087b6028);
      } while (iVar4 != -1);
    }
    lVar5 = 0x20 - (ulong)*(byte *)((long)plVar6 + 0x1b);
    bVar1 = *(byte *)(plVar6[2] + 0x36);
    if (bVar1 == 0xfd) {
      pcVar8 = s_fixed_link_gpio_link_ffffff80087cb560 + 0x10;
LAB_ffffff80085786d8:
      bVar1 = *(byte *)((long)plVar6 + 0x19);
      if (0xb < bVar1) goto LAB_ffffff8008578804;
LAB_ffffff80085786e4:
      if (*(long *)(&DAT_ffffff8008706a10 + (ulong)bVar1 * 8) == 0) goto LAB_ffffff8008578804;
      FUN_ffffff8008184a18(param_1,s___zu__s__s_ffffff80087e83d8,lVar5,pcVar8);
      cVar2 = *(char *)(plVar6 + 3);
    }
    else {
      if (bVar1 < 0xfe) {
        if (bVar1 == 0) {
          pcVar8 = s_universe_ffffff80087e8370;
        }
        else {
          if (bVar1 != 200) goto LAB_ffffff8008578870;
          pcVar8 = &LAB_ffffff80087e8380;
        }
        goto LAB_ffffff80085786d8;
      }
      if (bVar1 == 0xfe) {
        pcVar8 = &DAT_ffffff80087cdab8;
        goto LAB_ffffff80085786d8;
      }
      if (bVar1 != 0xff) {
LAB_ffffff8008578870:
        pcVar8 = acStack_40;
        FUN_ffffff800827cb48(acStack_40,0x20,s_scope__d_ffffff80087e83c0);
        goto LAB_ffffff80085786d8;
      }
      bVar1 = *(byte *)((long)plVar6 + 0x19);
      pcVar8 = s_nowhere_ffffff80087e8388;
      if (bVar1 < 0xc) goto LAB_ffffff80085786e4;
LAB_ffffff8008578804:
      FUN_ffffff800827cb48(local_20,0x20,s_type__u_ffffff80087e83d0);
      FUN_ffffff8008184a18(param_1,s___zu__s__s_ffffff80087e83d8,lVar5,pcVar8,local_20);
      cVar2 = *(char *)(plVar6 + 3);
    }
    if (cVar2 != '\0') {
      FUN_ffffff8008184a18(param_1,s_tos__d_ffffff80087e83e8);
    }
    FUN_ffffff8008183af8(param_1,10);
    plVar6 = (long *)*plVar6;
  } while( true );
}

