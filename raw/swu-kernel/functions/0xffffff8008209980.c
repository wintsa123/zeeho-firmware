// 功能：功能未能确认；函数体调用了 FUN_ffffff8008141790、FUN_ffffff8008207630。
// rea decompile_all
// name: FUN_ffffff8008209980
// address: 0xffffff8008209980
// body: available
// range: 0xffffff8008209980-0xffffff8008209a73 inclusive
// range: 0xffffff8008209a78-0xffffff8008209c5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008209980(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  int local_1c;
  int local_10;
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_c = 0;
  local_8 = 0;
  lVar5 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x984));
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  local_1c = *(int *)(param_1 + 0x314);
  bVar1 = true;
  local_10 = local_1c;
  do {
    uVar6 = FUN_ffffff8008207630(param_1,local_1c,0,*(undefined8 *)(param_1 + 0xbe0),0);
    if (0xfffffffffffff000 < uVar6) {
      uVar9 = uVar6 & 0xffffffff;
LAB_ffffff8008209aa0:
      FUN_ffffff8008208d30(&local_8);
      FUN_ffffff8008140e08(lVar5);
      return uVar9;
    }
    for (plVar11 = *(long **)(uVar6 + 8); plVar11 != (long *)(uVar6 + 8); plVar11 = (long *)*plVar11
        ) {
      if (*(int *)(plVar11 + 4) == 8) {
        plVar8 = &local_8;
        iVar10 = *(int *)(plVar11[6] + 0x18);
        lVar2 = 0;
        lVar3 = local_8;
        while (lVar3 != 0) {
          plVar8 = (long *)(lVar3 + 8);
          if (iVar10 < *(int *)(lVar3 + 0x18)) {
            plVar8 = (long *)(lVar3 + 0x10);
          }
          else if (iVar10 <= *(int *)(lVar3 + 0x18)) goto LAB_ffffff8008209a30;
          lVar2 = lVar3;
          lVar3 = *plVar8;
        }
        plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x20);
        if (plVar7 == (long *)0x0) {
          uVar9 = 0xfffffff4;
        }
        else {
          *plVar7 = lVar2;
          plVar7[1] = 0;
          plVar7[2] = 0;
          *(int *)(plVar7 + 3) = iVar10;
          *plVar8 = (long)plVar7;
          FUN_ffffff8008277498(plVar7,&local_8);
          uVar4 = FUN_ffffff8008208c38(param_1,lVar5,&local_10,&local_c,plVar11[6]);
          uVar9 = (ulong)uVar4;
          if (uVar4 == 0) goto LAB_ffffff8008209a30;
        }
LAB_ffffff8008209a98:
        FUN_ffffff80082075b0(uVar6);
        goto LAB_ffffff8008209aa0;
      }
      if (*(int *)(plVar11 + 4) == 10) {
        if (bVar1) {
          uVar4 = FUN_ffffff8008208c38(param_1,lVar5,&local_10,&local_c,plVar11[6]);
          uVar9 = (ulong)uVar4;
          if (uVar4 != 0) goto LAB_ffffff8008209a98;
        }
        bVar1 = false;
      }
LAB_ffffff8008209a30:
    }
    FUN_ffffff80082075b0(uVar6);
    if (local_1c == *(int *)(param_1 + 0x30c)) {
      if (local_c != 0) {
        uVar4 = *(int *)(param_1 + 0x974) + -1 + local_c & -*(int *)(param_1 + 0x974);
        FUN_ffffff80082003a8(param_1,lVar5 + (int)local_c,uVar4 - local_c);
        uVar4 = FUN_ffffff80081ffde8(param_1,local_10,lVar5,uVar4);
        uVar9 = (ulong)uVar4;
        if (uVar4 != 0) goto LAB_ffffff8008209aa0;
        local_c = *(int *)(param_1 + 0x974) + -1 + local_c & -*(int *)(param_1 + 0x974);
      }
      FUN_ffffff8008208d30(&local_8);
      FUN_ffffff8008140e08(lVar5);
      iVar10 = local_10;
      if (*(int *)(param_1 + 0x30c) == local_10) {
        FUN_ffffff80082239b8(param_1,s_log_is_too_full_ffffff800879edb8);
        return 0xffffffea;
      }
      while( true ) {
        iVar10 = iVar10 + 1;
        if (*(int *)(param_1 + 0x928) < iVar10) {
          iVar10 = 3;
        }
        uVar6 = FUN_ffffff80081fff00(param_1,iVar10);
        if ((int)uVar6 != 0) break;
        if (*(int *)(param_1 + 0x30c) == iVar10) {
          *(int *)(param_1 + 0x30c) = local_10;
          *(uint *)(param_1 + 0x310) = local_c;
          return 0;
        }
      }
      return uVar6;
    }
    local_1c = local_1c + 1;
    if (*(int *)(param_1 + 0x928) < local_1c) {
      local_1c = 3;
    }
  } while( true );
}

