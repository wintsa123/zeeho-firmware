// 功能：功能未能确认；通过 lVar4 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008432508
// address: 0xffffff8008432508
// body: available
// range: 0xffffff8008432508-0xffffff8008432583 inclusive
// range: 0xffffff8008432588-0xffffff800843273b inclusive
// range: 0xffffff8008432740-0xffffff8008432863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008432508(long param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  char local_28;
  char local_27;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  
  FUN_ffffff8008014090();
  puVar3 = *(undefined8 **)(param_1 + 0x80);
  lVar4 = puVar3[0x5a];
  iVar1 = FUN_ffffff8008430738(puVar3,&local_50);
  if (iVar1 == 0) {
    FUN_ffffff8008184a18
              (param_1,s_rtc_time____02d__02d__02d_rtc_da_ffffff80087d0eb8,local_48,uStack_4c,
               local_50,iStack_3c + 0x76c,local_40 + 1,uStack_44);
    iVar1 = FUN_ffffff8008430320(puVar3,&local_28);
  }
  else {
    iVar1 = FUN_ffffff8008430320(puVar3,&local_28);
  }
  if (iVar1 != 0) goto LAB_ffffff800843254c;
  FUN_ffffff8008184a18(param_1,s_alrm_time___ffffff80087d0ef0);
  if (local_1c < 0x19) {
    FUN_ffffff8008184a18(param_1,s__02d__ffffff80087d0f00);
    if (local_20 < 0x3c) goto LAB_ffffff80084325f4;
LAB_ffffff800843275c:
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0f08);
    if (local_24 < 0x3c) goto LAB_ffffff8008432610;
LAB_ffffff8008432778:
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0f18);
    FUN_ffffff8008184a18(param_1,s_alrm_date___ffffff80087d0f20);
    if (local_10 < 0xc9) goto LAB_ffffff800843263c;
LAB_ffffff80084327a4:
    FUN_ffffff8008184a18(param_1,s_______ffffff80087d0f38);
    if (local_14 < 0xc) goto LAB_ffffff800843265c;
LAB_ffffff80084327c0:
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0f48);
    if (local_18 - 1U < 0x1f) goto LAB_ffffff8008432680;
LAB_ffffff80084327e0:
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0f18);
    if (local_28 == '\0') goto LAB_ffffff8008432698;
LAB_ffffff80084327f8:
    FUN_ffffff8008184a18(param_1,s_alarm_IRQ____s_ffffff80087d0f50,&DAT_ffffff800879ca68);
    if (local_27 == '\0') goto LAB_ffffff80084326b8;
LAB_ffffff8008432818:
    FUN_ffffff8008184a18(param_1,s_alrm_pending____s_ffffff80087d0f60,&DAT_ffffff800879ca68);
    if (*(int *)(puVar3 + 0x88) == 0) goto LAB_ffffff80084326d8;
LAB_ffffff8008432838:
    FUN_ffffff8008184a18(param_1,s_update_IRQ_enabled____s_ffffff80087d0f78,&DAT_ffffff800879ca68);
    if (*(int *)(puVar3 + 0x91) == 0) goto LAB_ffffff80084326f8;
LAB_ffffff8008432858:
    pcVar2 = &DAT_ffffff800879ca68;
  }
  else {
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0f08);
    if (0x3b < local_20) goto LAB_ffffff800843275c;
LAB_ffffff80084325f4:
    FUN_ffffff8008184a18(param_1,s__02d__ffffff80087d0f00);
    if (0x3b < local_24) goto LAB_ffffff8008432778;
LAB_ffffff8008432610:
    FUN_ffffff8008184a18(param_1,s__02d_ffffff80087d0f10);
    FUN_ffffff8008184a18(param_1,s_alrm_date___ffffff80087d0f20);
    if (200 < local_10) goto LAB_ffffff80084327a4;
LAB_ffffff800843263c:
    FUN_ffffff8008184a18(param_1,s__04d__ffffff80087d0f30,local_10 + 0x76c);
    if (0xb < local_14) goto LAB_ffffff80084327c0;
LAB_ffffff800843265c:
    FUN_ffffff8008184a18(param_1,s__02d__ffffff80087d0f40,local_14 + 1);
    if (0x1e < local_18 - 1U) goto LAB_ffffff80084327e0;
LAB_ffffff8008432680:
    FUN_ffffff8008184a18(param_1,s__02d_ffffff80087d0f10);
    if (local_28 != '\0') goto LAB_ffffff80084327f8;
LAB_ffffff8008432698:
    FUN_ffffff8008184a18
              (param_1,s_alarm_IRQ____s_ffffff80087d0f50,s_cgroup_ino_ffffff8008798c10 + 8);
    if (local_27 != '\0') goto LAB_ffffff8008432818;
LAB_ffffff80084326b8:
    FUN_ffffff8008184a18
              (param_1,s_alrm_pending____s_ffffff80087d0f60,s_cgroup_ino_ffffff8008798c10 + 8);
    if (*(int *)(puVar3 + 0x88) != 0) goto LAB_ffffff8008432838;
LAB_ffffff80084326d8:
    FUN_ffffff8008184a18
              (param_1,s_update_IRQ_enabled____s_ffffff80087d0f78,s_cgroup_ino_ffffff8008798c10 + 8)
    ;
    if (*(int *)(puVar3 + 0x91) != 0) goto LAB_ffffff8008432858;
LAB_ffffff80084326f8:
    pcVar2 = s_cgroup_ino_ffffff8008798c10 + 8;
  }
  FUN_ffffff8008184a18(param_1,s_periodic_IRQ_enabled____s_ffffff80087d0f98,pcVar2);
  FUN_ffffff8008184a18
            (param_1,s_periodic_IRQ_frequency____d_ffffff80087d0fb8,
             *(undefined4 *)((long)puVar3 + 0x3ac));
  FUN_ffffff8008184a18
            (param_1,s_max_user_IRQ_frequency____d_ffffff80087d0fd8,*(undefined4 *)(puVar3 + 0x76));
LAB_ffffff800843254c:
  FUN_ffffff8008184a18(param_1,&DAT_ffffff80087d0ff8);
  if (*(code **)(lVar4 + 0x38) != (code *)0x0) {
    (**(code **)(lVar4 + 0x38))(*puVar3,param_1);
  }
  return 0;
}

