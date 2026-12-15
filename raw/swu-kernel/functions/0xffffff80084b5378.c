// 功能：功能未能确认；可见将 0xfffffffe0 写入 param_1 偏移 0x660 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b5378
// address: 0xffffff80084b5378
// body: available
// range: 0xffffff80084b5378-0xffffff80084b56a3 inclusive
// range: 0xffffff80084b56a8-0xffffff80084b571b inclusive
// range: 0xffffff80084b5720-0xffffff80084b5793 inclusive
// range: 0xffffff80084b5798-0xffffff80084b57d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b5378(long param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  code *pcVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long local_48;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  puVar13 = *(undefined8 **)(param_1 + 0x630);
  lVar12 = *(long *)(param_1 + 0x10);
  puVar14 = *(undefined8 **)(param_1 + 0x640);
  bVar2 = *(byte *)(lVar12 + 0xa3);
  if ((bVar2 & 0x30) == 0) {
    bVar4 = false;
    bVar5 = false;
    if (*(int *)(param_1 + 0x658) != 0) {
      iVar6 = 0;
      bVar5 = false;
      bVar3 = false;
      do {
        lVar8 = (long)iVar6;
        iVar6 = iVar6 + 1;
        lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x650) + lVar8 * 8) + 0x18);
        if (*(int *)(lVar8 + 0xcc) != 0) {
          bVar3 = true;
        }
        if (*(int *)(lVar8 + 0xa4) != 0) {
          bVar5 = true;
        }
      } while (iVar6 != *(int *)(param_1 + 0x658));
      bVar4 = false;
      if (bVar5) {
        bVar4 = *(int *)(puVar14[3] + 0xa4) != 0;
      }
      bVar5 = false;
      if (bVar3) {
        bVar5 = *(int *)(puVar14[3] + 0xcc) != 0;
      }
    }
  }
  else {
    bVar5 = (bool)(bVar2 >> 7);
    bVar4 = (bool)(bVar2 >> 6 & 1);
  }
  if (*(char *)(lVar12 + 0xa0) != '\0') {
    bVar4 = false;
    bVar5 = true;
  }
  if (*(char *)(lVar12 + 0xa1) != '\0') {
    bVar4 = true;
    bVar5 = false;
  }
  if ((bVar2 >> 4 & 1) == 0) {
    if ((bVar2 >> 5 & 1) == 0) {
      if (*(uint *)(param_1 + 0x658) < 2) {
        pcVar11 = (char *)**(undefined8 **)(param_1 + 0x638);
      }
      else {
        pcVar11 = s_multicodec_ffffff80087e0540;
      }
      FUN_ffffff800827cb48
                (auStack_40,0x40,s__s__s__d_ffffff80087e0a48,*(undefined8 *)(lVar12 + 8),pcVar11,
                 param_2);
    }
    else {
      FUN_ffffff800827cb48(auStack_40,0x40,s__s_____ffffff80087e0a40,*(undefined8 *)(lVar12 + 8));
    }
    iVar6 = FUN_ffffff8008491330
                      (*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),auStack_40,param_2,bVar5,bVar4
                       ,&local_48);
  }
  else {
    FUN_ffffff800827cb48(auStack_40,0x40,&LAB_ffffff80087e0a38,*(undefined8 *)(lVar12 + 8));
    iVar6 = FUN_ffffff8008491398
                      (*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),auStack_40,param_2,bVar5,bVar4
                       ,&local_48);
  }
  if (iVar6 < 0) {
    FUN_ffffff8008371618
              (*(undefined8 *)(*(long *)(param_1 + 8) + 0x18),
               s_ASoC__can_t_create_pcm_for__s_ffffff80087e0a58,**(undefined8 **)(param_1 + 0x10));
    return iVar6;
  }
  *(long *)(param_1 + 0x668) = param_1 + 0x668;
  *(undefined8 *)(param_1 + 0x660) = 0xfffffffe0;
  *(long *)(param_1 + 0x670) = param_1 + 0x668;
  *(code **)(param_1 + 0x678) = FUN_ffffff80084b0bc0;
  FUN_ffffff80080921b8(param_1 + 0x680,0x200000,0,0);
  *(code **)(param_1 + 0x698) = FUN_ffffff800803c040;
  *(long *)(param_1 + 0x6a0) = param_1 + 0x660;
  *(undefined1 *)(local_48 + 0x6d9) = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xa2);
  *(long *)(param_1 + 0x618) = local_48;
  *(long *)(local_48 + 0x6c8) = param_1;
  bVar2 = *(byte *)(*(long *)(param_1 + 0x10) + 0xa3);
  if ((bVar2 >> 4 & 1) == 0) {
    if ((bVar2 >> 5 & 1) == 0) {
      *(code **)(param_1 + 0x60) = FUN_ffffff80084b3018;
      *(code **)(param_1 + 0x48) = FUN_ffffff80084b22b0;
      *(code **)(param_1 + 0x78) = FUN_ffffff80084b03c0;
      *(code **)(param_1 + 0x70) = FUN_ffffff80084b0e10;
      pcVar10 = FUN_ffffff80084b0c28;
      pcVar9 = FUN_ffffff80084b2bc0;
    }
    else {
      *(code **)(param_1 + 0x60) = FUN_ffffff80084b49c0;
      *(code **)(param_1 + 0x48) = FUN_ffffff80084b3a90;
      *(code **)(param_1 + 0x78) = FUN_ffffff80084b1c38;
      pcVar10 = FUN_ffffff80084b4608;
      pcVar9 = FUN_ffffff80084b4200;
      *(code **)(param_1 + 0x70) = FUN_ffffff80084b4e88;
    }
    *(code **)(param_1 + 0x50) = pcVar9;
    *(code **)(param_1 + 0x68) = pcVar10;
    *(code **)(param_1 + 0x80) = FUN_ffffff80084b05c0;
    *(code **)(param_1 + 0x58) = FUN_ffffff80084b1010;
    if (*(long *)(puVar13[1] + 0x90) != 0) {
      *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(*(long *)(puVar13[1] + 0x90) + 0x68);
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(*(long *)(puVar13[1] + 0x90) + 0x48);
      *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(*(long *)(puVar13[1] + 0x90) + 0x50);
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(*(long *)(puVar13[1] + 0x90) + 0x58);
      *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(*(long *)(puVar13[1] + 0x90) + 0x60);
    }
    if (bVar5 != false) {
      FUN_ffffff800849a7e0(local_48,0,param_1 + 0x48);
    }
    if (bVar4 != false) {
      FUN_ffffff800849a7e0(local_48,1,param_1 + 0x48);
    }
    lVar12 = puVar13[1];
    if (*(code **)(lVar12 + 0x78) != (code *)0x0) {
      iVar6 = (**(code **)(lVar12 + 0x78))(param_1);
      if (iVar6 < 0) {
        FUN_ffffff8008371618(*puVar13,s_ASoC__pcm_constructor_failed___d_ffffff80087e0a78,iVar6);
        return iVar6;
      }
      lVar12 = puVar13[1];
    }
    *(undefined8 *)(local_48 + 0x6d0) = *(undefined8 *)(lVar12 + 0x80);
    uVar1 = *(uint *)(param_1 + 0x658);
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x18);
  }
  else {
    if (bVar5 != false) {
      *(long *)(*(long *)(local_48 + 0xd0) + 0x10) = param_1;
    }
    if (bVar4 != false) {
      *(long *)(*(long *)(local_48 + 0x3b8) + 0x10) = param_1;
    }
    uVar1 = *(uint *)(param_1 + 0x658);
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x18);
  }
  if (uVar1 < 2) {
    pcVar11 = (char *)**(undefined8 **)(param_1 + 0x638);
  }
  else {
    pcVar11 = s_multicodec_ffffff80087e0540;
  }
  FUN_ffffff80083717d0(uVar7,s__s_<_>__s_mapping_ok_ffffff80087e0aa0,pcVar11,*puVar14);
  return iVar6;
}

