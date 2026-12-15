// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081cd150
// address: 0xffffff80081cd150
// body: available
// range: 0xffffff80081cd150-0xffffff80081cd4c3 inclusive
// range: 0xffffff80081cd4c8-0xffffff80081cda7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80081cd150(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  int *piVar11;
  ulong uVar12;
  undefined2 *puVar13;
  char *pcVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  ulong local_10 [2];
  
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff800801c678(param_4);
  FUN_ffffff8008162238(local_10,0x10,param_4);
  FUN_ffffff8008184d80(param_1,s_Name__ffffff800879acc0);
  uVar16 = param_1[3];
  uVar12 = param_1[1];
  if (uVar12 < uVar16) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cda5c);
    (*pcVar6)();
  }
  lVar18 = 0;
  if (uVar16 < uVar12) {
    lVar18 = *param_1 + uVar16;
  }
  uVar12 = uVar12 - uVar16;
  uVar10 = FUN_ffffff8008270990(local_10);
  iVar7 = FUN_ffffff8008289618(local_10,uVar10,lVar18,uVar12,3,&DAT_ffffff800879acc8);
  uVar16 = (ulong)iVar7;
  if ((uVar16 < uVar12 && iVar7 < 0) == uVar12 <= uVar16) {
    if ((ulong)param_1[1] < uVar16 + param_1[3]) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cda7c);
      (*pcVar6)();
    }
    param_1[3] = uVar16 + param_1[3];
  }
  else {
    param_1[3] = param_1[1];
  }
  FUN_ffffff8008183af8(param_1,10);
  FUN_ffffff8008086b80();
  if (*(long *)(param_4 + 0x478) == 0) {
    lVar18 = 0;
  }
  else {
    iVar7 = FUN_ffffff80080400d8(*(undefined8 *)(param_4 + 0x410),4,param_2);
    lVar18 = (long)iVar7;
  }
  lVar17 = 0;
  if ((*(int *)(param_4 + 0x30) != 0) && (*(long *)(param_4 + 0x418) != 0)) {
    iVar7 = FUN_ffffff80080400d8(*(long *)(param_4 + 0x418),0,param_2);
    lVar17 = (long)iVar7;
  }
  lVar1 = param_4 + 0x680;
  iVar7 = FUN_ffffff80080400d8(param_4,4,param_2);
  piVar11 = (int *)FUN_ffffff8008045f08(param_4);
  FUN_ffffff8008683b40(lVar1);
  if (*(long *)(param_4 + 0x5f8) == 0) {
    FUN_ffffff8008683fb8(lVar1);
  }
  else {
    iVar3 = *(int *)(*(long *)(param_4 + 0x5f8) + 0xc);
    FUN_ffffff8008683fb8(lVar1);
    if (-1 < iVar3) {
      FUN_ffffff8008184a18(param_1,s_Umask____04o_ffffff800879acd0);
    }
  }
  FUN_ffffff8008683b40(lVar1);
  if (*(long *)(param_4 + 0x600) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = **(undefined4 **)(*(long *)(param_4 + 0x600) + 0x20);
  }
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff8008086d88();
  if (*(long *)(param_4 + 0x18) == 0x200) {
    pcVar14 = s_S__sleeping__ffffff800879ac78;
  }
  else {
    uVar2 = (*(uint *)(param_4 + 0x3a4) | (uint)*(undefined8 *)(param_4 + 0x18)) & 0x3f;
    if (uVar2 == 0) {
      pcVar14 = s_R__running__ffffff800879ac88;
    }
    else {
      pcVar14 = (&PTR_DAT_ffffff80086afc20)[0x20 - (int)LZCOUNT(uVar2)];
    }
  }
  FUN_ffffff8008184a18(param_1,s_State___s_ffffff800879ace0,pcVar14);
  FUN_ffffff8008184e88(param_1,s_Tgid__ffffff800879acf0,(long)iVar7);
  FUN_ffffff8008184e88(param_1,s_Ngid__ffffff800879acf8,0);
  iVar7 = FUN_ffffff800803fd98(param_3,param_2);
  FUN_ffffff8008184e88(param_1,s_Pid__ffffff800879ad00,(long)iVar7);
  FUN_ffffff8008184e88(param_1,s_PPid__ffffff800879ad08,lVar18);
  FUN_ffffff8008184e88(param_1,s_TracerPid__ffffff800879ad10,lVar17);
  if (piVar11[1] == -1) {
    FUN_ffffff8008184e88(param_1,s_Uid__ffffff800879ad20,DAT_ffffff80089cda98);
    iVar7 = piVar11[5];
  }
  else {
    FUN_ffffff8008184e88(param_1,s_Uid__ffffff800879ad20,piVar11[1]);
    iVar7 = piVar11[5];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,DAT_ffffff80089cda98);
    iVar7 = piVar11[3];
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
    iVar7 = piVar11[3];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,DAT_ffffff80089cda98);
    iVar7 = piVar11[7];
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
    iVar7 = piVar11[7];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,DAT_ffffff80089cda98);
    iVar7 = piVar11[2];
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
    iVar7 = piVar11[2];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,s_Gid__ffffff800879ad28,DAT_ffffff80089cda9c);
    iVar7 = piVar11[6];
  }
  else {
    FUN_ffffff8008184e88(param_1,s_Gid__ffffff800879ad28,iVar7);
    iVar7 = piVar11[6];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,DAT_ffffff80089cda9c);
    iVar7 = piVar11[4];
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
    iVar7 = piVar11[4];
  }
  if (iVar7 == -1) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,DAT_ffffff80089cda9c);
    iVar7 = piVar11[8];
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
    iVar7 = piVar11[8];
  }
  if (iVar7 == -1) {
    iVar7 = DAT_ffffff80089cda9c;
  }
  FUN_ffffff8008184e88(param_1,&DAT_ffffff800879ad70,iVar7);
  FUN_ffffff8008184e88(param_1,s_FDSize__ffffff800879ad30,uVar8);
  FUN_ffffff8008184d80(param_1,s_Groups__ffffff800879ad40);
  lVar18 = *(long *)(piVar11 + 0x18);
  if (0 < *(int *)(lVar18 + 4)) {
    puVar13 = (undefined2 *)&DAT_ffffff800879ae00;
    iVar7 = 0;
LAB_ffffff80081cd4ec:
    iVar3 = *(int *)(lVar18 + (long)iVar7 * 4 + 8);
    if (iVar3 == -1) {
      FUN_ffffff8008184e88(param_1,puVar13,DAT_ffffff80089cda9c);
      if (*(int *)(lVar18 + 4) <= iVar7 + 1) goto LAB_ffffff80081cd51c;
    }
    else {
      FUN_ffffff8008184e88(param_1,puVar13,iVar3);
      if (*(int *)(lVar18 + 4) <= iVar7 + 1) goto LAB_ffffff80081cd51c;
    }
    iVar7 = iVar7 + 1;
    puVar13 = (undefined2 *)&DAT_ffffff800879ae00;
    if (iVar7 != 0) {
      puVar13 = &DAT_ffffff80087bfeb8;
    }
    goto LAB_ffffff80081cd4ec;
  }
LAB_ffffff80081cd51c:
  Hint_Prefetch(piVar11,2,0,1);
  do {
    iVar7 = *piVar11;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
    if (bVar5) {
      *piVar11 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff8008045a48(piVar11);
  }
  FUN_ffffff8008183af8(param_1,0x20);
  FUN_ffffff8008183af8(param_1,10);
  if (lVar9 != 0) {
    FUN_ffffff80081c4fd0(param_1,lVar9);
    FUN_ffffff800801d400(lVar9);
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10[0] = 0;
  lVar9 = FUN_ffffff8008030698(param_4,&local_38);
  if (lVar9 == 0) {
    lVar9 = 0;
    uVar10 = 0;
    lVar18 = 0;
  }
  else {
    local_30 = *(undefined8 *)(param_4 + 0x648);
    uVar12 = 0;
    local_20 = *(undefined8 *)(param_4 + 0x620);
    local_28 = *(undefined8 *)(*(long *)(param_4 + 0x610) + 0x50);
    plVar15 = (long *)(*(long *)(param_4 + 0x618) + 8);
    do {
      while( true ) {
        if (*plVar15 != 1) break;
        uVar16 = uVar12 & 0x3f;
        uVar2 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar2;
        plVar15 = plVar15 + 4;
        local_18 = local_18 | 1L << uVar16;
        if (uVar2 == 0x40) goto LAB_ffffff80081cd600;
      }
      if (*plVar15 != 0) {
        local_10[0] = local_10[0] | 1L << (uVar12 & 0x3f);
      }
      uVar2 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar2;
      plVar15 = plVar15 + 4;
    } while (uVar2 != 0x40);
LAB_ffffff80081cd600:
    iVar7 = *(int *)(*(long *)(param_4 + 0x610) + 8);
    FUN_ffffff8008086b80();
    iVar3 = *(int *)(*(long *)(*(long *)(param_4 + 0x5b8) + 0x50) + 8);
    FUN_ffffff8008086d88();
    lVar18 = (long)iVar3;
    uVar10 = *(undefined8 *)(*(long *)(param_4 + 0x610) + 0x308);
    FUN_ffffff8008684008(*(long *)(param_4 + 0x618) + 0x808,local_38);
    lVar9 = (long)iVar7;
  }
  FUN_ffffff8008184e88(param_1,s_Threads__ffffff800879ad50,lVar9);
  FUN_ffffff8008184e88(param_1,s_SigQ__ffffff800879ad60,lVar18);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff8008781e30,uVar10);
  FUN_ffffff80081cd098(param_1,&DAT_ffffff800879ad68,&local_30);
  FUN_ffffff80081cd098(param_1,s_ShdPnd__ffffff800879ad78,&local_28);
  FUN_ffffff80081cd098(param_1,s_SigBlk__ffffff800879ad88,&local_20);
  FUN_ffffff80081cd098(param_1,s_SigIgn__ffffff800879ad98,&local_18);
  FUN_ffffff80081cd098(param_1,s_SigCgt__ffffff800879ada8,local_10);
  FUN_ffffff8008086b80();
  lVar9 = *(long *)(param_4 + 0x5b8);
  local_30 = *(undefined8 *)(lVar9 + 0x28);
  local_28 = *(undefined8 *)(lVar9 + 0x30);
  local_20 = *(undefined8 *)(lVar9 + 0x38);
  local_18 = *(ulong *)(lVar9 + 0x40);
  local_10[0] = *(ulong *)(lVar9 + 0x48);
  FUN_ffffff8008086d88();
  FUN_ffffff80081cc718(param_1,s_CapInh__ffffff800879adb8,&local_30);
  FUN_ffffff80081cc718(param_1,s_CapPrm__ffffff800879adc8,&local_28);
  FUN_ffffff80081cc718(param_1,s_CapEff__ffffff800879add8,&local_20);
  FUN_ffffff80081cc718(param_1,s_CapBnd__ffffff800879ade8,&local_18);
  FUN_ffffff80081cc718(param_1,&DAT_ffffff800879adf8,local_10);
  FUN_ffffff8008184a18(param_1,s_Speculation_Store_Bypass__ffffff800879ae08);
  uVar8 = FUN_ffffff8008017be0(param_4,0);
  switch(uVar8) {
  case 0:
    FUN_ffffff8008184a18(param_1,s_not_vulnerable_ffffff800879ae28);
    break;
  case 3:
    FUN_ffffff8008184a18(param_1,s_thread_vulnerable_ffffff800879ae68);
    break;
  case 4:
    FUN_ffffff8008184a18(param_1,s_globally_mitigated_ffffff800879ae80);
    break;
  case 5:
    FUN_ffffff8008184a18(param_1,s_thread_mitigated_ffffff800879ae50);
    break;
  case 9:
    FUN_ffffff8008184a18(param_1,s_thread_force_mitigated_ffffff800879ae38);
    break;
  case 0xffffffea:
    FUN_ffffff8008184a18(param_1,s_unknown_ffffff8008796240);
    break;
  default:
    FUN_ffffff8008184a18(param_1,s_vulnerable_ffffff800879ae98);
  }
  FUN_ffffff8008183af8(param_1,10);
  FUN_ffffff8008184a18
            (param_1,s_Cpus_allowed____pb_ffffff800879aea8,DAT_ffffff80089bda00,param_4 + 0x2e0);
  FUN_ffffff8008184a18
            (param_1,s_Cpus_allowed_list____pbl_ffffff800879aec0,DAT_ffffff80089bda00,
             param_4 + 0x2e0);
  FUN_ffffff8008184e88
            (param_1,s_voluntary_ctxt_switches__ffffff800879aee0,*(undefined8 *)(param_4 + 0x538));
  FUN_ffffff8008184e88
            (param_1,s_nonvoluntary_ctxt_switches__ffffff800879af00,*(undefined8 *)(param_4 + 0x540)
            );
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

