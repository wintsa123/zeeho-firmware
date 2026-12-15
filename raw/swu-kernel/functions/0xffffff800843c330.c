// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800843c330
// address: 0xffffff800843c330
// body: available
// range: 0xffffff800843c330-0xffffff800843c5d3 inclusive
// range: 0xffffff800843c5d8-0xffffff800843c65b inclusive
// range: 0xffffff800843c660-0xffffff800843c673 inclusive
// range: 0xffffff800843c678-0xffffff800843c6e3 inclusive
// range: 0xffffff800843c6e8-0xffffff800843c6fb inclusive
// range: 0xffffff800843c700-0xffffff800843c71f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800843c330(long *param_1,int param_2,int param_3,uint param_4)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int local_18 [6];
  
  FUN_ffffff8008014090();
  lVar8 = *param_1;
  if (*(int *)((long)param_1 + 0x34) <= (int)param_1[6]) {
    FUN_ffffff8008371618(param_1[1],s_No_room_for_more_i2c_mux_adapter_ffffff80087d1fd8);
    return -0x16;
  }
  puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x3f8);
  if (puVar5 == (undefined8 *)0x0) {
    return -0xc;
  }
  puVar5[0x7d] = param_1;
  *(int *)(puVar5 + 0x7e) = param_3;
  if (**(long **)(lVar8 + 0x10) == 0) {
    if ((*(long **)(lVar8 + 0x10))[1] == 0) goto LAB_ffffff800843c3d0;
    if ((*(byte *)(param_1 + 2) & 1) != 0) goto LAB_ffffff800843c5f0;
  }
  else {
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      puVar5[0x78] = FUN_ffffff800843c2a0;
      if (*(long *)(*(long *)(lVar8 + 0x10) + 8) == 0) goto LAB_ffffff800843c3d0;
LAB_ffffff800843c5f0:
      puVar5[0x79] = FUN_ffffff800843c150;
      goto LAB_ffffff800843c3d0;
    }
    puVar5[0x78] = FUN_ffffff800843c210;
    if (*(long *)(*(long *)(lVar8 + 0x10) + 8) == 0) goto LAB_ffffff800843c3d0;
  }
  puVar5[0x79] = FUN_ffffff800843bc48;
LAB_ffffff800843c3d0:
  puVar5[0x7a] = FUN_ffffff800843bd10;
  lVar1 = lVar8 + 0x70;
  FUN_ffffff800827cb48
            ((long)puVar5 + 0x324,0x30,s_i2c__d_mux__chan_id__d__ffffff80087d2000,
             *(undefined4 *)(lVar8 + 800),param_3);
  *puVar5 = 0;
  puVar5[0xe] = lVar1;
  puVar5[2] = puVar5 + 0x78;
  puVar5[3] = puVar5;
  bVar2 = *(byte *)(param_1 + 2);
  *(undefined4 *)((long)puVar5 + 0x6c) = *(undefined4 *)(lVar8 + 0x6c);
  *(undefined4 *)(puVar5 + 0xd) = *(undefined4 *)(lVar8 + 0x68);
  puVar5[0x77] = *(undefined8 *)(lVar8 + 0x3b8);
  if ((bVar2 & 1) == 0) {
    puVar5[4] = &PTR_LAB_ffffff80086f9160;
  }
  else {
    puVar5[4] = &DAT_ffffff80086f9148;
  }
  uVar7 = 0;
  do {
    lVar6 = *(long *)(lVar8 + 0x70);
    uVar7 = uVar7 | *(uint *)(lVar8 + 8);
    if ((lVar6 == 0) || (*(undefined **)(lVar6 + 0x58) != &DAT_ffffff8008a5ff60)) break;
    lVar8 = lVar6 + -0x70;
  } while (lVar8 != 0);
  if ((param_4 & uVar7) == 0) {
    *(uint *)(puVar5 + 1) = param_4;
  }
  else {
    FUN_ffffff8008371618(lVar1,s_Segment__d_behind_mux_can_t_shar_ffffff80087d2018,param_3);
  }
  lVar8 = *(long *)(param_1[1] + 0x230);
  if (lVar8 != 0) {
    if ((*(byte *)(param_1 + 2) >> 1 & 1) == 0) {
      if ((*(byte *)(param_1 + 2) >> 2 & 1) == 0) {
        lVar6 = FUN_ffffff800846c0c0(lVar8,s_i2c_mux_ffffff80087d2070);
      }
      else {
        lVar6 = FUN_ffffff800846c0c0(lVar8,s_i2c_gate_ffffff80087d2060);
      }
    }
    else {
      lVar6 = FUN_ffffff800846c0c0(lVar8,s_i2c_arb_ffffff80087d2058);
    }
    if (((lVar6 == 0) ||
        (iVar4 = FUN_ffffff800846bb20(lVar6,&DAT_ffffff80087845c0,local_18,1,0), -1 < iVar4)) ||
       (lVar8 = lVar6, (*(byte *)(param_1 + 2) & 6) == 0)) {
      for (lVar6 = FUN_ffffff800846b508(lVar8,0); lVar6 != 0;
          lVar6 = FUN_ffffff800846b508(lVar8,lVar6)) {
        iVar4 = FUN_ffffff800846bb20(lVar6,&DAT_ffffff80087845c0,local_18,1,0);
        if ((-1 < iVar4) && (param_3 == local_18[0])) goto LAB_ffffff800843c524;
      }
      lVar6 = 0;
LAB_ffffff800843c524:
      puVar5[0x54] = lVar6;
    }
    else {
      puVar5[0x54] = lVar6;
    }
  }
  if (param_2 == 0) {
    iVar4 = FUN_ffffff800843a848(puVar5);
  }
  else {
    *(int *)(puVar5 + 100) = param_2;
    iVar4 = FUN_ffffff800843a920();
  }
  if (iVar4 < 0) {
    FUN_ffffff8008371618(lVar1,s_failed_to_add_mux_adapter__error_ffffff80087d2078,iVar4);
    FUN_ffffff8008151e68(puVar5);
    return iVar4;
  }
  iVar4 = FUN_ffffff80081da730(puVar5 + 0x10,param_1[1] + 0x10,s_mux_device_ffffff80087d20a0);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(s_can_t_create_symlink_to_mux_devi_ffffff80087d20b0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800843c6e4);
    (*pcVar3)();
  }
  FUN_ffffff800827cb48(local_18,0x14,s_channel__u_ffffff80087d20d8,param_3);
  iVar4 = FUN_ffffff80081da730(param_1[1] + 0x10,puVar5 + 0x10,local_18);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(s_can_t_create_symlink_for_channel_ffffff80087d20e8,param_3);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800843c6fc);
    (*pcVar3)();
  }
  FUN_ffffff80083717d0
            (lVar1,s_Added_multiplexed_i2c_bus__d_ffffff80087d2110,*(undefined4 *)(puVar5 + 100));
  lVar8 = param_1[6];
  *(int *)(param_1 + 6) = (int)lVar8 + 1;
  param_1[(long)(int)lVar8 + 7] = (long)puVar5;
  return 0;
}

