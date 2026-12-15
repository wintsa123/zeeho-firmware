// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a6548
// address: 0xffffff80080a6548
// body: available
// range: 0xffffff80080a6548-0xffffff80080a66fb inclusive
// range: 0xffffff80080a6700-0xffffff80080a6703 inclusive
// range: 0xffffff80080a6708-0xffffff80080a674b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080a6548(ulong param_1,ulong param_2,undefined4 param_3,ulong *param_4,uint param_5)

{
  long lVar1;
  ulong *puVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 local_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  ulong local_98;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_10 = 0;
  if (param_5 == 0) {
    iVar4 = -0x16;
  }
  else {
    local_8 = (ulong)param_5;
    if (param_4 == (ulong *)0x0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      lVar1 = sp_el0;
      FUN_ffffff80080938e0(auStack_b8,(param_2 & 0xffffffff ^ 2) >> 1 & 1,0);
      puVar6 = auStack_b8;
      FUN_ffffff80080935a8(puVar6,lVar1);
      local_98 = *param_4;
      local_a0 = FUN_ffffff80080934f0(local_98,*(undefined8 *)(lVar1 + 0x7a8));
    }
    puVar2 = (ulong *)sp_el0;
    do {
      iVar4 = FUN_ffffff80080a63b0(param_1,param_3,param_2 & 0xffffffff,&local_70,&local_c0);
      if (iVar4 != 0) goto joined_r0xffffff80080a66f4;
      FUN_ffffff80080a5728(local_c0,&local_70,puVar6);
      lVar1 = local_40;
      while( true ) {
        local_40 = lVar1;
        if (lVar1 == 0) {
          FUN_ffffff80080a5e78(local_30,&uStack_28);
          goto joined_r0xffffff80080a66f4;
        }
        FUN_ffffff8008683b40(lVar1);
        if (lVar1 == local_40) break;
        FUN_ffffff8008683fb8(lVar1);
        lVar1 = local_40;
      }
      FUN_ffffff80080a5620(&local_70);
      if (local_20 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a6704);
        (*pcVar3)();
      }
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff80080a5e78(local_30,&uStack_28);
      if ((puVar6 != (undefined1 *)0x0) && (*(long *)(puVar6 + 0x40) == 0)) {
        iVar4 = -0x6e;
        goto LAB_ffffff80080a66b0;
      }
    } while ((*puVar2 & 1) == 0);
    if (param_4 == (ulong *)0x0) {
      iVar4 = -0x200;
    }
    else {
      puVar2[0x7c] = param_1;
      *(undefined4 *)(puVar2 + 0x7d) = param_3;
      puVar2[0x7b] = (ulong)FUN_ffffff80080a6750;
      iVar4 = -0x204;
      uVar5 = *param_4;
      *(uint *)((long)puVar2 + 0x3ec) = (uint)param_2 | 4;
      *(uint *)(puVar2 + 0x7e) = param_5;
      puVar2[0x7f] = uVar5;
    }
joined_r0xffffff80080a66f4:
    if (puVar6 == (undefined1 *)0x0) {
      return iVar4;
    }
LAB_ffffff80080a66b0:
    FUN_ffffff8008093d78(puVar6);
  }
  return iVar4;
}

