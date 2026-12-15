// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270800、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80081195d8
// address: 0xffffff80081195d8
// body: available
// range: 0xffffff80081195d8-0xffffff800811972b inclusive
// range: 0xffffff8008119730-0xffffff80081198bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081195d8(char *param_1,ulong *param_2,char param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  ulong uVar5;
  char *pcVar6;
  char *local_8;
  
  FUN_ffffff8008014090();
  while (pcVar6 = param_1, pcVar6 != (char *)0x0) {
    while( true ) {
      param_1 = pcVar6;
      do {
        puVar4 = (undefined1 *)FUN_ffffff8008270800(param_1,0x2c);
        param_1 = puVar4 + 1;
        if (puVar4 == (undefined1 *)0x0) {
          param_1 = (char *)0x0;
          if (*pcVar6 != '\0') goto LAB_ffffff800811965c;
          goto LAB_ffffff80081196cc;
        }
      } while ((byte)puVar4[1] - 0x30 < 10);
      *puVar4 = 0;
      if (*pcVar6 == '\0') break;
LAB_ffffff800811965c:
      puVar4 = (undefined1 *)FUN_ffffff8008270800(pcVar6,0x3d);
      if (puVar4 == (undefined1 *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008793a20,pcVar6);
        return 1;
      }
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      iVar3 = FUN_ffffff8008270830(pcVar6,&LAB_ffffff80087aa338);
      if (iVar3 == 0) {
        uVar5 = FUN_ffffff8008271370(puVar4,&local_8);
        cVar1 = *local_8;
        if (cVar1 == '%') {
          cVar1 = local_8[1];
          uVar5 = (uVar5 * 0x1000 * DAT_ffffff80089be7f8) / 100;
          local_8 = local_8 + 1;
        }
        if (cVar1 != '\0') goto LAB_ffffff8008119710;
        *param_2 = uVar5 + 0xfff >> 0xc;
        goto joined_r0xffffff8008119778;
      }
      iVar3 = FUN_ffffff8008270830(pcVar6,s_nr_blocks_ffffff8008793a50);
      if (iVar3 == 0) {
        uVar5 = FUN_ffffff8008271370(puVar4,&local_8);
        *param_2 = uVar5;
        cVar1 = *local_8;
joined_r0xffffff8008119830:
        if (cVar1 != '\0') {
LAB_ffffff8008119710:
          FUN_ffffff80080fcfec(&DAT_ffffff8008793a90,puVar4,pcVar6);
          return 1;
        }
      }
      else {
        iVar3 = FUN_ffffff8008270830(pcVar6,s_nr_inodes_ffffff8008793a60);
        if (iVar3 == 0) {
          uVar5 = FUN_ffffff8008271370(puVar4,&local_8);
          param_2[6] = uVar5;
          cVar1 = *local_8;
          goto joined_r0xffffff8008119830;
        }
        iVar3 = FUN_ffffff8008270830(pcVar6,&LAB_ffffff80087c5ca0);
        if (iVar3 == 0) {
          if (param_3 != '\0') goto joined_r0xffffff8008119778;
          uVar2 = FUN_ffffff8008279898(puVar4,&local_8,8);
          *(ushort *)((long)param_2 + 0x44) = uVar2 & 0xfff;
          cVar1 = *local_8;
          goto joined_r0xffffff8008119830;
        }
        iVar3 = FUN_ffffff8008270830(pcVar6,s_overflowuid_ffffff8008787998 + 8);
        if (iVar3 == 0) {
          if (param_3 == '\0') {
            iVar3 = FUN_ffffff8008279898(puVar4,&local_8,0);
            if (*local_8 != '\0') goto LAB_ffffff8008119710;
            *(int *)(param_2 + 9) = iVar3;
            goto joined_r0xffffff8008119878;
          }
        }
        else {
          iVar3 = FUN_ffffff8008270830(pcVar6,s_overflowgid_ffffff80087879a8 + 8);
          if (iVar3 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff8008793a70,pcVar6);
            return 1;
          }
          if (param_3 == '\0') {
            iVar3 = FUN_ffffff8008279898(puVar4,&local_8,0);
            if (*local_8 != '\0') goto LAB_ffffff8008119710;
            *(int *)((long)param_2 + 0x4c) = iVar3;
joined_r0xffffff8008119878:
            if (iVar3 == -1) goto LAB_ffffff8008119710;
          }
        }
      }
joined_r0xffffff8008119778:
      pcVar6 = param_1;
      if (param_1 == (char *)0x0) goto LAB_ffffff80081196cc;
    }
  }
LAB_ffffff80081196cc:
  param_2[10] = 0;
  return 0;
}

