// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800843a240
// address: 0xffffff800843a240
// body: available
// range: 0xffffff800843a240-0xffffff800843a4fb inclusive
// range: 0xffffff800843a500-0xffffff800843a533 inclusive
// range: 0xffffff800843a538-0xffffff800843a55b inclusive
// range: 0xffffff800843a560-0xffffff800843a56b inclusive
// range: 0xffffff800843a570-0xffffff800843a59b inclusive
// range: 0xffffff800843a5a0-0xffffff800843a603 inclusive
// range: 0xffffff800843a608-0xffffff800843a623 inclusive
// range: 0xffffff800843a628-0xffffff800843a643 inclusive
// range: 0xffffff800843a648-0xffffff800843a65b inclusive
// range: 0xffffff800843a660-0xffffff800843a693 inclusive
// range: 0xffffff800843a698-0xffffff800843a69b inclusive
// range: 0xffffff800843a6a4-0xffffff800843a6ff inclusive
// range: 0xffffff800843a70c-0xffffff800843a793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800843a240(long param_1)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  code *pcVar13;
  char *pcVar14;
  uint local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  long lStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008ad2410 == '\0') {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff800843a69c);
    (*pcVar13)();
  }
  if (*(char *)(param_1 + 0x324) == '\0') {
    FUN_ffffff80080fcfec(s_i2c_adapter_has_no_name_ffffff80087d1b60);
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff800843a700);
    (*pcVar13)();
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    iVar4 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087d1b78,param_1 + 0x324);
LAB_ffffff800843a6a4:
    FUN_ffffff8008681820(&DAT_ffffff8008a60028);
    FUN_ffffff8008272408(&DAT_ffffff8008ad2418,*(undefined4 *)(param_1 + 800));
    FUN_ffffff8008681908(&DAT_ffffff8008a60028);
    return iVar4;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    *(undefined **)(param_1 + 0x20) = &DAT_ffffff80086f8e88;
  }
  FUN_ffffff8008072298(param_1 + 0x28,0);
  FUN_ffffff8008072298(param_1 + 0x48,0);
  FUN_ffffff8008071340
            (param_1 + 0x378,s__adap_>userspace_clients_lock_ffffff80087d1ba8,0xffffff8008ad2440);
  *(long *)(param_1 + 0x3a0) = param_1 + 0x3a0;
  *(long *)(param_1 + 0x3a8) = param_1 + 0x3a0;
  if (*(int *)(param_1 + 0x68) == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0xfa;
  }
  lVar1 = param_1 + 0x70;
  FUN_ffffff80083701e0(lVar1,s_i2c__d_ffffff80087d1bc8,*(undefined4 *)(param_1 + 800));
  *(undefined **)(param_1 + 200) = &DAT_ffffff8008a5ff60;
  *(undefined **)(param_1 + 0xf8) = &DAT_ffffff8008a5ff90;
  iVar4 = FUN_ffffff8008372390(lVar1);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d1bd0,param_1 + 0x324,iVar4);
    goto LAB_ffffff800843a6a4;
  }
  FUN_ffffff8008381e48(lVar1);
  *(byte *)(param_1 + 0x1e9) = *(byte *)(param_1 + 0x1e9) | 1;
  FUN_ffffff8008381db0(lVar1);
  puVar6 = *(undefined8 **)(param_1 + 0x3b0);
  if (puVar6 == (undefined8 *)0x0) goto LAB_ffffff800843a35c;
  pcVar13 = (code *)*puVar6;
  if (pcVar13 == (code *)0x0) {
    pcVar14 = s_no_recover_bus___found_ffffff80087d1b10;
  }
  else if (pcVar13 == FUN_ffffff8008437fe8) {
    if (*(uint *)(puVar6 + 6) < 0x200) {
      if (*(uint *)((long)puVar6 + 0x34) < 0x200) {
        puVar6[3] = FUN_ffffff8008437bb8;
      }
      else {
        puVar6[3] = 0;
      }
      puVar6[1] = FUN_ffffff8008437b80;
      puVar6[2] = FUN_ffffff8008437b40;
      goto LAB_ffffff800843a35c;
    }
    pcVar14 = s_invalid_SCL_gpio_ffffff80087d1b28;
  }
  else {
    if ((pcVar13 != FUN_ffffff80084368e8) || ((puVar6[2] != 0 && (puVar6[1] != 0))))
    goto LAB_ffffff800843a35c;
    pcVar14 = s_no__get_set__scl___found_ffffff80087d1b40;
  }
  FUN_ffffff8008371618(lVar1,s_Not_using_recovery___s_ffffff80087d1c08,pcVar14);
  *(undefined8 *)(param_1 + 0x3b0) = 0;
LAB_ffffff800843a35c:
  if (*(long *)(param_1 + 0x2a0) == 0) {
LAB_ffffff800843a49c:
    if (*(int *)(param_1 + 800) < _DAT_ffffff8008ad23f0) {
      FUN_ffffff8008681d60(&DAT_ffffff8008a5fef8);
      puVar6 = DAT_ffffff8008a5ff20;
      if ((undefined8 **)DAT_ffffff8008a5ff20 != &DAT_ffffff8008a5ff20) {
        do {
          if ((*(int *)(puVar6 + 2) == *(int *)(param_1 + 800)) &&
             (lVar7 = FUN_ffffff8008439c58(param_1,puVar6 + 3), lVar7 == 0)) {
            FUN_ffffff8008371618
                      (lVar1,s_Can_t_create_device_at_0x_02x_ffffff80087d1cb0,
                       *(undefined2 *)((long)puVar6 + 0x2e));
          }
          puVar6 = (undefined8 *)*puVar6;
        } while ((undefined8 **)puVar6 != &DAT_ffffff8008a5ff20);
      }
      FUN_ffffff8008071a08(&DAT_ffffff8008a5fef8);
    }
    FUN_ffffff8008681820(&DAT_ffffff8008a60028);
    FUN_ffffff8008373588(&DAT_ffffff8008a5ff90,0,param_1,FUN_ffffff800843abb8);
    FUN_ffffff8008681908(&DAT_ffffff8008a60028);
    return 0;
  }
  lVar7 = FUN_ffffff800846c0c0(*(long *)(param_1 + 0x2a0),s_i2c_bus_ffffff80087d1c20);
  if (lVar7 == 0) {
    lVar7 = *(long *)(param_1 + 0x2a0);
  }
  lVar8 = FUN_ffffff800846c038(lVar7,0);
joined_r0xffffff800843a388:
  if (lVar8 != 0) {
    do {
      iVar4 = FUN_ffffff800826f530(3,lVar8 + 0x98);
      if (iVar4 == 0) {
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = (undefined8 *)0x0;
        lStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        iVar4 = FUN_ffffff800846c9a8(lVar8,&local_40,0x14);
        if (iVar4 < 0) {
          FUN_ffffff8008371618
                    (lVar1,s_of_i2c__modalias_failure_on__s_ffffff80087d1c28,
                     *(undefined8 *)(lVar8 + 0x18));
        }
        else {
          puVar9 = (uint *)FUN_ffffff800846b7b0(lVar8,&DAT_ffffff80087845c0,&local_5c);
          if ((puVar9 == (uint *)0x0) || (local_5c < 4)) {
            FUN_ffffff8008371618
                      (lVar1,s_of_i2c__invalid_reg_on__s_ffffff80087d1c48,
                       *(undefined8 *)(lVar8 + 0x18));
          }
          else {
            uVar5 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
            uVar12 = uVar5 >> 0x10 | uVar5 << 0x10;
            if ((int)uVar12 < 0) {
              uVar2 = uVar5 << 0x10 & 0x7fffffff;
              uVar12 = uVar5 >> 0x10 | uVar2;
              uVar3 = local_30._4_2_ | 0x10;
              local_30 = local_30 | 0x1000000000;
              uVar2 = uVar2 >> 0x1e;
              uVar11 = local_30;
              local_30._4_2_ = uVar3;
            }
            else {
              uVar2 = (uVar5 & 0xffff) >> 0xe & 1;
              uVar11 = local_30;
            }
            uVar5 = (uint)local_30._4_2_;
            local_30 = uVar11;
            if (uVar2 != 0) {
              uVar5 = uVar5 | 0x20;
              uVar12 = uVar12 & 0xbfffffff;
              local_30._6_2_ = (undefined2)(uVar11 >> 0x30);
              local_30._0_6_ = CONCAT24((short)uVar5,(int)uVar11);
            }
            if ((uVar5 >> 4 & 1) == 0) {
              if (0x7e < uVar12 - 1) goto LAB_ffffff800843a544;
            }
            else if (0x3ff < uVar12) {
LAB_ffffff800843a544:
              FUN_ffffff8008371618
                        (lVar1,s_of_i2c__invalid_addr__x_on__s_ffffff80087d1cd0,uVar12,
                         *(undefined8 *)(lVar8 + 0x18));
              goto LAB_ffffff800843a514;
            }
            local_20 = &local_58;
            local_30 = CONCAT26((short)uVar12,(undefined6)local_30);
            lStack_18 = lVar8;
            lVar10 = FUN_ffffff800846b7b0(lVar8,s_wakeup_source_ffffff80087d1258,0);
            if (lVar10 != 0) {
              local_30 = local_30 | 0x8000000000;
            }
            uVar11 = FUN_ffffff8008439c58(param_1,&local_40);
            if (uVar11 == 0) {
              FUN_ffffff8008371618
                        (lVar1,s_of_i2c__Failure_registering__s_ffffff80087d1c68,
                         *(undefined8 *)(lVar8 + 0x18));
            }
            else if (uVar11 < 0xfffffffffffff001) goto code_r0xffffff800843a488;
          }
        }
LAB_ffffff800843a514:
        FUN_ffffff8008371700
                  (lVar1,s_Failed_to_create_I2C_device_for___ffffff80087d1c88,
                   *(undefined8 *)(lVar8 + 0x18));
        FUN_ffffff800826f450(3,lVar8 + 0x98);
      }
      lVar8 = FUN_ffffff800846c038(lVar7,lVar8);
      if (lVar8 == 0) break;
    } while( true );
  }
  goto LAB_ffffff800843a49c;
code_r0xffffff800843a488:
  lVar8 = FUN_ffffff800846c038(lVar7,lVar8);
  goto joined_r0xffffff800843a388;
}

