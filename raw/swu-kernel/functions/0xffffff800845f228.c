// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800845f228
// address: 0xffffff800845f228
// body: available
// range: 0xffffff800845f228-0xffffff800845f3c3 inclusive
// range: 0xffffff800845f3c8-0xffffff800845f40b inclusive
// range: 0xffffff800845f410-0xffffff800845f463 inclusive
// range: 0xffffff800845f468-0xffffff800845f493 inclusive
// range: 0xffffff800845f498-0xffffff800845f51b inclusive
// range: 0xffffff800845f520-0xffffff800845f6ab inclusive
// range: 0xffffff800845f6b0-0xffffff800845f793 inclusive
// range: 0xffffff800845f798-0xffffff800845f7a3 inclusive
// range: 0xffffff800845f7a8-0xffffff800845f7c3 inclusive
// range: 0xffffff800845f7c8-0xffffff800845f7d3 inclusive
// range: 0xffffff800845f7d8-0xffffff800845f8df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800845f228(uint param_1)

{
  ulong uVar1;
  ulong *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong *puVar12;
  ulong *puVar13;
  uint local_4;
  
  uVar10 = (ulong)param_1;
  FUN_ffffff8008014090();
  puVar9 = *(ulong **)(&DAT_ffffff8008982488 + (&DAT_ffffff80089be8c8)[uVar10]);
  if (puVar9 == (ulong *)0x0) {
    puVar9 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,400);
    uVar7 = _DAT_ffffff8008ad2910;
    if (puVar9 == (ulong *)0x0) {
      return -0xc;
    }
    puVar9[1] = 0;
    puVar9[2] = 0;
    iVar4 = FUN_ffffff8008274b68
                      (puVar9 + 0x17,&DAT_ffffff8008a644a8,uVar7,s_policy_u_ffffff80087d8f88,uVar10)
    ;
    if (iVar4 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087d8f98,s_cpufreq_policy_alloc_ffffff80086fb100,iVar4);
      FUN_ffffff8008151e68(puVar9);
      return -0xc;
    }
    puVar9[0x15] = (ulong)(puVar9 + 0x15);
    puVar13 = puVar9 + 0x23;
    puVar9[0x16] = (ulong)(puVar9 + 0x15);
    FUN_ffffff8008073440(puVar13,s__policy_>rwsem_ffffff80087d8fc8,0xffffff8008ad2a18);
    *(undefined2 *)(puVar9 + 0x2b) = 0;
    *(undefined2 *)((long)puVar9 + 0x15a) = 0;
    FUN_ffffff800806d8e8
              (puVar9 + 0x2c,s__policy_>transition_wait_ffffff80087d8fd8,0xffffff8008ad2a18);
    *(undefined4 *)(puVar9 + 0x1f) = 0;
    local_4 = 1;
    FUN_ffffff800806d8e8(puVar9 + 0x20,s__x_>wait_ffffff8008786bc8,0xffffff8008ad2a18);
    puVar9[0xf] = (ulong)(puVar9 + 0xf);
    puVar9[0xe] = 0xfffffffe0;
    puVar9[0x10] = (ulong)(puVar9 + 0xf);
    *(uint *)((long)puVar9 + 0x1c) = param_1;
    puVar9[0x11] = (ulong)FUN_ffffff800845ef80;
  }
  else {
    uVar5 = param_1 + 0x3f;
    if (-1 < (int)param_1) {
      uVar5 = param_1;
    }
    if ((puVar9[(long)((int)uVar5 >> 6) + 1] >> (param_1 & 0x3f) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800845f6ac);
      (*pcVar3)();
    }
    if ((*puVar9 & 0xf) != 0) {
      if ((puVar9[(int)uVar5 >> 6] >> (param_1 & 0x3f) & 1) != 0) {
        return 0;
      }
      FUN_ffffff8008681dc8(puVar9 + 0x23);
      if (((*(long *)(_DAT_ffffff8008ad2908 + 0x40) != 0) ||
          (*(long *)(_DAT_ffffff8008ad2908 + 0x38) != 0)) && (DAT_ffffff8008ad2a10 == '\0')) {
        FUN_ffffff800845d3f8(puVar9);
      }
      FUN_ffffff800826f480(uVar10,puVar9);
      if (((*(long *)(_DAT_ffffff8008ad2908 + 0x40) != 0) ||
          (iVar4 = 0, *(long *)(_DAT_ffffff8008ad2908 + 0x38) != 0)) &&
         (iVar4 = FUN_ffffff800845d920(puVar9), iVar4 != 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d8df0,s_cpufreq_add_policy_cpu_ffffff80086fb0e8);
      }
      FUN_ffffff8008071a58(puVar9 + 0x23);
      return iVar4;
    }
    puVar13 = puVar9 + 0x23;
    local_4 = 0;
    FUN_ffffff8008681dc8(puVar13);
    *(uint *)((long)puVar9 + 0x1c) = param_1;
    puVar9[10] = 0;
    FUN_ffffff8008071a58(puVar13);
  }
  lVar8 = _DAT_ffffff8008ad2908;
  *puVar9 = *(ulong *)(&DAT_ffffff8008698798 +
                      (ulong)((param_1 & 0x3f) + 1) * 8 + (ulong)(param_1 >> 6) * -8);
  iVar4 = (**(code **)(lVar8 + 0x20))(puVar9);
  if (iVar4 != 0) {
    local_4 = local_4 ^ 1;
    goto LAB_ffffff800845f304;
  }
  FUN_ffffff8008681dc8(puVar13);
  uVar1 = DAT_ffffff80089bd8c8;
  if (local_4 == 0) {
    *(int *)((long)puVar9 + 0x34) = (int)puVar9[0x12];
    *(undefined4 *)(puVar9 + 7) = *(undefined4 *)((long)puVar9 + 0x94);
    *puVar9 = *puVar9 & uVar1 & 0xf;
  }
  else {
    puVar9[1] = *puVar9;
    *puVar9 = DAT_ffffff80089bd8c8 & 0xf & *puVar9;
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar9 + 0x12) = *(undefined4 *)((long)puVar9 + 0x34);
    *(int *)((long)puVar9 + 0x94) = (int)puVar9[7];
    while (uVar5 = FUN_ffffff80082858d0(puVar9 + 1,4,(long)(int)(uVar5 + 1)),
          uVar5 < DAT_ffffff80089bda00) {
      *(ulong **)(&DAT_ffffff8008982488 + (&DAT_ffffff80089be8c8)[uVar5]) = puVar9;
      FUN_ffffff800845d250(puVar9,uVar5);
    }
  }
  if ((*(code **)(_DAT_ffffff8008ad2908 + 0x68) == (code *)0x0) ||
     (*(long *)(_DAT_ffffff8008ad2908 + 0x30) != 0)) {
LAB_ffffff800845f374:
    if (((*(byte *)(_DAT_ffffff8008ad2908 + 0x10) >> 5 & 1) != 0) &&
       (((*(long *)(_DAT_ffffff8008ad2908 + 0x40) != 0 ||
         (*(long *)(_DAT_ffffff8008ad2908 + 0x38) != 0)) &&
        (iVar4 = FUN_ffffff800845fbd8(puVar9,*(undefined4 *)((long)puVar9 + 0x3c)), iVar4 == -0x16))
       )) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d9018,s_cpufreq_online_ffffff80086fb118,
                 *(undefined4 *)((long)puVar9 + 0x1c),*(undefined4 *)((long)puVar9 + 0x3c));
      iVar4 = FUN_ffffff800845c278(puVar9,*(int *)((long)puVar9 + 0x3c) + -1,0);
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800845f8e0);
        (*pcVar3)();
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d9050,s_cpufreq_online_ffffff80086fb118,
                 *(undefined4 *)((long)puVar9 + 0x1c),*(undefined4 *)((long)puVar9 + 0x3c));
    }
    if (local_4 != 0) {
      plVar11 = *(long **)(_DAT_ffffff8008ad2908 + 0xa0);
      if (plVar11 != (long *)0x0) {
        lVar8 = *plVar11;
        while (lVar8 != 0) {
          iVar4 = FUN_ffffff80081d9eb0(puVar9 + 0x17,lVar8,0);
          if (iVar4 != 0) goto LAB_ffffff800845f3ec;
          plVar11 = plVar11 + 1;
          if (plVar11 == (long *)0x0) break;
          lVar8 = *plVar11;
        }
      }
      puVar12 = puVar9 + 0x17;
      if (((*(long *)(_DAT_ffffff8008ad2908 + 0x68) != 0) &&
          (iVar4 = FUN_ffffff80081d9eb0(puVar12,&DAT_ffffff8008a644f0,0), iVar4 != 0)) ||
         ((iVar4 = FUN_ffffff80081d9eb0(puVar12,&DAT_ffffff8008a644d0,0), iVar4 != 0 ||
          ((*(long *)(_DAT_ffffff8008ad2908 + 0x70) != 0 &&
           (iVar4 = FUN_ffffff80081d9eb0(puVar12,&DAT_ffffff8008a64510,0), iVar4 != 0)))))) {
LAB_ffffff800845f3ec:
        local_4 = 0;
        goto LAB_ffffff800845f3f0;
      }
      FUN_ffffff8008460fd8(puVar9);
      FUN_ffffff8008045050(&DAT_ffffff8008a643f0,3,puVar9);
      uVar7 = FUN_ffffff8008683e40(0xffffff8008ad2a08);
      puVar2 = DAT_ffffff8008a64420;
      puVar12 = DAT_ffffff8008a64420 + 1;
      DAT_ffffff8008a64420 = puVar9 + 0x15;
      *puVar12 = (ulong)(puVar9 + 0x15);
      puVar9[0x15] = (ulong)puVar2;
      puVar9[0x16] = (ulong)&DAT_ffffff8008a64420;
      FUN_ffffff8008684210(0xffffff8008ad2a08,uVar7);
    }
    FUN_ffffff8008045050(&DAT_ffffff8008a643f0,2,puVar9);
    iVar4 = FUN_ffffff800845f198(puVar9);
    if (iVar4 == 0) {
      FUN_ffffff8008071a58(puVar13);
      FUN_ffffff80082755e0(puVar9 + 0x17,0);
      if (*(code **)(_DAT_ffffff8008ad2908 + 0x98) != (code *)0x0) {
        (**(code **)(_DAT_ffffff8008ad2908 + 0x98))(puVar9);
      }
      return 0;
    }
    local_4 = 1;
    FUN_ffffff80080fcfec(&DAT_ffffff80087d9098,s_cpufreq_online_ffffff80086fb118,uVar10,iVar4);
  }
  else {
    iVar6 = (**(code **)(_DAT_ffffff8008ad2908 + 0x68))(*(undefined4 *)((long)puVar9 + 0x1c));
    *(int *)((long)puVar9 + 0x3c) = iVar6;
    if (iVar6 != 0) goto LAB_ffffff800845f374;
    local_4 = local_4 ^ 1;
    FUN_ffffff80080fcfec(&DAT_ffffff80087d8ff8,s_cpufreq_online_ffffff80086fb118);
  }
LAB_ffffff800845f3f0:
  uVar5 = 0xffffffff;
  while (uVar5 = FUN_ffffff80082858d0(puVar9 + 2,4,(long)(int)(uVar5 + 1)),
        uVar5 < DAT_ffffff80089bda00) {
    lVar8 = FUN_ffffff80083786a0();
    FUN_ffffff80081da4f0(lVar8 + 0x10,s_cpufreq_ffffff80087d88b0);
  }
  FUN_ffffff8008071a58(puVar13);
  if (*(code **)(_DAT_ffffff8008ad2908 + 0x78) != (code *)0x0) {
    (**(code **)(_DAT_ffffff8008ad2908 + 0x78))(puVar9);
  }
LAB_ffffff800845f304:
  FUN_ffffff800845d2d8(puVar9,local_4);
  return iVar4;
}

