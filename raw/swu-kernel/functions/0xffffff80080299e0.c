// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_ffffff80080299e0
// address: 0xffffff80080299e0
// body: available
// range: 0xffffff80080299e0-0xffffff8008029b0b inclusive
// range: 0xffffff8008029b10-0xffffff8008029b33 inclusive
// range: 0xffffff8008029b38-0xffffff8008029c73 inclusive
// range: 0xffffff8008029c78-0xffffff8008029d13 inclusive
// range: 0xffffff8008029d18-0xffffff8008029d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080299e0
                (long param_1,long param_2,int param_3,undefined8 param_4,ulong *param_5,
                long *param_6,ulong param_7,ulong param_8)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  ulong local_40;
  ulong *local_38;
  undefined8 local_28;
  char local_19;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_28 = param_4;
  FUN_ffffff8008014090();
  if (((param_1 == 0) || (iVar7 = *(int *)(param_2 + 0x10), iVar7 == 0)) ||
     (local_18 = *param_5, local_18 == 0)) {
LAB_ffffff8008029b10:
    *param_5 = 0;
    return 0;
  }
  lVar5 = *param_6;
  if (lVar5 == 0) {
    puVar8 = *(ulong **)(param_2 + 0x30);
    local_38 = *(ulong **)(param_2 + 0x38);
    uVar6 = (ulong)(long)iVar7 >> 3;
    iVar7 = (int)uVar6;
    if (param_3 != 0) goto LAB_ffffff8008029a6c;
    local_40 = 0;
    bVar2 = true;
    bVar1 = true;
    if (iVar7 != 0) goto LAB_ffffff8008029b64;
  }
  else {
    if (param_3 == 0) goto LAB_ffffff8008029b10;
    puVar8 = *(ulong **)(param_2 + 0x30);
    local_38 = *(ulong **)(param_2 + 0x38);
    iVar7 = (int)((ulong)(long)iVar7 >> 3);
    if (DAT_ffffff80089cb6a0 == 0) {
      if (DAT_ffffff80089bd8e8 == '\0') {
        FUN_ffffff80080293c8(param_2);
      }
    }
    else if (DAT_ffffff80089cb6a0 == 1) {
      uVar6 = 0;
      goto LAB_ffffff8008029ae4;
    }
LAB_ffffff8008029a6c:
    if (0xfff < local_18) {
      local_18 = 0xfff;
    }
    local_40 = FUN_ffffff800811ec28(local_28,local_18);
    if (0xfffffffffffff000 < local_40) {
      return local_40 & 0xffffffff;
    }
    local_10 = local_40;
    if (local_18 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = true;
      if (iVar7 != 0) {
LAB_ffffff8008029b64:
        lVar5 = 0;
        bVar1 = true;
        if (param_3 != 0) goto LAB_ffffff8008029be8;
        while( true ) {
          local_8 = 0;
          if (param_7 != 0) {
            local_8 = (param_8 * *(long *)(param_1 + lVar5 * 8)) / param_7;
          }
          if (!bVar1) break;
LAB_ffffff8008029bb4:
          uVar4 = FUN_ffffff8008028e98(&local_28,&local_18,local_8,0);
          uVar6 = uVar4 & 0xffffffff;
          if ((int)uVar4 != 0) {
LAB_ffffff8008029cc4:
            if (bVar1 || param_3 != 0) goto LAB_ffffff8008029ccc;
            if (local_18 == 0) goto LAB_ffffff8008029d20;
            bVar1 = false;
            if ((int)uVar6 == 0) goto LAB_ffffff8008029cf8;
            goto LAB_ffffff8008029acc;
          }
          while( true ) {
            if (local_18 == 0) {
              bVar1 = false;
              goto LAB_ffffff8008029ab4;
            }
            lVar5 = lVar5 + 1;
            bVar1 = false;
            if ((ulong)(iVar7 - 1) + 1 == lVar5) goto LAB_ffffff8008029aac;
            if (param_3 == 0) break;
LAB_ffffff8008029be8:
            uVar6 = FUN_ffffff8008278648(local_10);
            local_18 = local_18 - (uVar6 - local_10);
            local_10 = uVar6;
            if (local_18 == 0) {
              uVar6 = 0;
              goto LAB_ffffff8008029cc4;
            }
            uVar4 = FUN_ffffff8008029878
                              (&local_10,&local_18,&local_8,&local_19,&DAT_ffffff8008698cf8,0);
            uVar6 = uVar4 & 0xffffffff;
            if ((int)uVar4 != 0) goto LAB_ffffff8008029cc4;
            if (local_19 == '\0') {
              uVar6 = param_7 * local_8;
              local_8 = 0;
              if (param_8 != 0) {
                local_8 = uVar6 / param_8;
              }
              if (((puVar8 == (ulong *)0x0) || (*puVar8 <= local_8)) &&
                 ((local_38 == (ulong *)0x0 || (local_8 <= *local_38)))) {
                *(ulong *)(param_1 + lVar5 * 8) = local_8;
              }
            }
          }
        }
        uVar4 = FUN_ffffff8008028f88(&local_28,&local_18,9);
        uVar6 = uVar4 & 0xffffffff;
        if ((int)uVar4 == 0) goto LAB_ffffff8008029bb4;
        if (local_18 != 0) goto LAB_ffffff8008029ad4;
LAB_ffffff8008029d20:
        bVar2 = (int)uVar6 == 0;
        bVar1 = false;
        goto LAB_ffffff8008029abc;
      }
LAB_ffffff8008029aac:
      if (param_3 == 0 && !bVar1) {
LAB_ffffff8008029cf8:
        bVar1 = false;
        uVar6 = FUN_ffffff8008028f88(&local_28,&local_18,10);
        uVar6 = uVar6 & 0xffffffff;
LAB_ffffff8008029ccc:
        bVar2 = (int)uVar6 == 0;
        goto LAB_ffffff8008029abc;
      }
    }
LAB_ffffff8008029ab4:
    bVar2 = true;
    uVar6 = 0;
  }
LAB_ffffff8008029abc:
  if ((bool)(bVar2 & param_3 != 0)) {
    uVar3 = (uint)uVar6;
    uVar6 = FUN_ffffff8008278648(local_10);
    local_18 = local_18 - (uVar6 - local_10);
    local_10 = uVar6;
LAB_ffffff8008029c9c:
    FUN_ffffff8008151e68(local_40);
    uVar6 = (ulong)uVar3;
    if (bVar1) {
      if (uVar3 == 0) {
        uVar3 = 0xffffffea;
      }
      return (ulong)uVar3;
    }
  }
  else {
LAB_ffffff8008029acc:
    uVar3 = (uint)uVar6;
    if (param_3 != 0) goto LAB_ffffff8008029c9c;
  }
LAB_ffffff8008029ad4:
  local_18 = *param_5 - local_18;
  *param_5 = local_18;
  lVar5 = *param_6;
LAB_ffffff8008029ae4:
  *param_6 = lVar5 + local_18;
  return uVar6 & 0xffffffff;
}

