// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_ffffff800832cf4c
// address: 0xffffff800832cf4c
// body: available
// range: 0xffffff800832cf4c-0xffffff800832d173 inclusive
// range: 0xffffff800832d178-0xffffff800832d2bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800832cf4c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long local_38;
  undefined8 uStack_30;
  long *local_28;
  long lStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = (long *)0x0;
  lStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_18 = 0;
  local_10 = 0;
  plVar6 = (long *)FUN_ffffff80083798c8(lVar1,0xe8,0x24080c0);
  if (plVar6 == (long *)0x0) {
    return 0xfffffff4;
  }
  lVar10 = *(long *)(param_1 + 0x240);
  if (lVar10 == 0) {
    puVar7 = *(undefined8 **)(param_1 + 0xa8);
LAB_ffffff800832d054:
    if (puVar7 == (undefined8 *)0x0) {
      return 0xfffffff4;
    }
  }
  else {
    puVar7 = (undefined8 *)FUN_ffffff80083798c8(lVar1,0x28,0x24080c0);
    if (puVar7 == (undefined8 *)0x0) {
      return 0xfffffff4;
    }
    lVar8 = FUN_ffffff800832c670(lVar1,*(undefined8 *)(param_1 + 0x240),plVar6);
    puVar7[4] = lVar8;
    if (lVar8 == 0) {
      return 0xffffffea;
    }
    *(byte *)(lVar8 + 0x7c) = *(byte *)(lVar8 + 0x7c) & 0xfb;
    *puVar7 = *(undefined8 *)(lVar8 + 8);
    if (*(int *)(lVar8 + 0x10) != *(int *)(lVar8 + 0x14)) {
      FUN_ffffff8008371618(lVar1,s_Fixed_regulator_specified_with_v_ffffff80087b3090);
      return 0xffffffea;
    }
    *(int *)(puVar7 + 2) = *(int *)(lVar8 + 0x10);
    if ((*(byte *)(lVar8 + 0x7c) >> 1 & 1) != 0) {
      *(byte *)((long)puVar7 + 0x1c) = *(byte *)((long)puVar7 + 0x1c) | 4;
    }
    uVar9 = FUN_ffffff80082aee78(lVar10,&LAB_ffffff80087bda88,0,0);
    iVar4 = (int)uVar9;
    *(int *)((long)puVar7 + 0x14) = iVar4;
    if (iVar4 < 0 && iVar4 != -2) {
      puVar7 = (undefined8 *)(long)iVar4;
      if ((undefined8 *)0xfffffffffffff000 < puVar7) {
        return uVar9;
      }
      goto LAB_ffffff800832d054;
    }
    FUN_ffffff800846bb20(lVar10,s_startup_delay_us_ffffff80087b30c8,puVar7 + 3,1,0);
    lVar8 = FUN_ffffff800846b6f8(lVar10,s_enable_active_high_ffffff80087b30e0,0);
    *(byte *)((long)puVar7 + 0x1c) =
         *(byte *)((long)puVar7 + 0x1c) & 0xfc |
         *(byte *)((long)puVar7 + 0x1c) & 1 | (lVar8 != 0) << 1;
    lVar8 = FUN_ffffff800846b6f8(lVar10,s_gpio_open_drain_ffffff80087b30f8,0);
    *(byte *)((long)puVar7 + 0x1c) = *(byte *)((long)puVar7 + 0x1c) & 0xfe | lVar8 != 0;
    lVar10 = FUN_ffffff800846b6f8(lVar10,s_vin_supply_ffffff80087b3108,0);
    if (lVar10 != 0) {
      puVar7[1] = &DAT_ffffff80087b3118;
    }
    if ((undefined8 *)0xfffffffffffff000 < puVar7) {
      return (ulong)puVar7 & 0xffffffff;
    }
  }
  lVar10 = FUN_ffffff8008379958(lVar1,*puVar7,0x24000c0);
  *plVar6 = lVar10;
  if (lVar10 == 0) {
    FUN_ffffff8008371618(lVar1,s_Failed_to_allocate_supply_name_ffffff80087b3120);
    return 0xfffffff4;
  }
  *(undefined4 *)((long)plVar6 + 0x44) = 0;
  plVar6[9] = 0;
  plVar6[7] = -0x7ff7532db8;
  *(undefined4 *)((long)plVar6 + 0xcc) = *(undefined4 *)(puVar7 + 3);
  if (puVar7[1] != 0) {
    lVar10 = FUN_ffffff8008379958(lVar1,puVar7[1],0x24000c0);
    plVar6[1] = lVar10;
    if (lVar10 == 0) {
      FUN_ffffff8008371618(lVar1,s_Failed_to_allocate_input_supply_ffffff80087b3140);
      return 0xfffffff4;
    }
  }
  uVar2 = local_8;
  uVar5 = 0;
  if (*(int *)(puVar7 + 2) != 0) {
    *(undefined4 *)(plVar6 + 6) = 1;
    uVar5 = *(undefined4 *)(puVar7 + 2);
  }
  *(undefined4 *)((long)plVar6 + 0x5c) = uVar5;
  lStack_20 = *(long *)(param_1 + 0x240);
  if (*(uint *)((long)puVar7 + 0x14) < 0x200) {
    local_10 = CONCAT44(*(uint *)((long)puVar7 + 0x14),(undefined4)local_10);
    if (lStack_20 != 0) {
      local_10 = CONCAT71(local_10._1_7_,1);
    }
  }
  local_8 = CONCAT71(local_8._1_7_,
                     (byte)local_8 & 0xfe |
                     (byte)(((ulong)*(byte *)((long)puVar7 + 0x1c) ^ 2) >> 1) & 1);
  uVar9 = local_8;
  bVar3 = *(byte *)((long)puVar7 + 0x1c);
  if ((bVar3 >> 2 & 1) == 0) {
    if ((bVar3 >> 1 & 1) != 0) goto LAB_ffffff800832d11c;
  }
  else if ((bVar3 >> 1 & 1) == 0) goto LAB_ffffff800832d11c;
  local_8._4_4_ = SUB84(uVar2,4);
  local_8._0_4_ = (undefined4)uVar9;
  local_8 = CONCAT44(local_8._4_4_,(undefined4)local_8) | 0x200000000;
  bVar3 = *(byte *)((long)puVar7 + 0x1c);
LAB_ffffff800832d11c:
  if ((bVar3 & 1) != 0) {
    local_8 = local_8 | 0x800000000;
  }
  uStack_30 = puVar7[4];
  local_38 = lVar1;
  local_28 = plVar6;
  uVar9 = FUN_ffffff800832bf00(lVar1,plVar6,&local_38);
  plVar6[0x1c] = uVar9;
  if (uVar9 < 0xfffffffffffff001) {
    uVar9 = 0;
    *(long **)(param_1 + 0xb0) = plVar6;
  }
  else {
    FUN_ffffff8008371618
              (lVar1,s_Failed_to_register_regulator___d_ffffff80087b3168,uVar9 & 0xffffffff);
    uVar9 = uVar9 & 0xffffffff;
  }
  return uVar9;
}

