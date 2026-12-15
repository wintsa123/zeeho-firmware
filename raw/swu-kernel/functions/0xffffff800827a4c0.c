// 功能：功能未能确认；函数体调用了 FUN_ffffff8008279f18、FUN_ffffff8008279380。
// rea decompile_all
// name: FUN_ffffff800827a4c0
// address: 0xffffff800827a4c0
// body: available
// range: 0xffffff800827a4c0-0xffffff800827a64b inclusive
// range: 0xffffff800827a650-0xffffff800827a69b inclusive
// range: 0xffffff800827a6a0-0xffffff800827a6cb inclusive
// range: 0xffffff800827a6d0-0xffffff800827a6fb inclusive
// range: 0xffffff800827a700-0xffffff800827a75b inclusive
// range: 0xffffff800827a760-0xffffff800827a7cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800827a4c0
               (undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,char *param_5
               )

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined1 local_50;
  undefined1 auStack_4f [74];
  undefined1 auStack_5 [5];
  
  local_50 = 0x5b;
  cVar1 = *param_5;
  uVar2 = (uint)param_3[3];
  if ((uVar2 >> 8 & 1) == 0) {
    if ((uVar2 >> 9 & 1) != 0) {
      puVar6 = &DAT_ffffff80086be928;
      uVar3 = FUN_ffffff8008279f18(auStack_4f,auStack_5,&DAT_ffffff80087a5c70,DAT_ffffff80086be940);
      goto LAB_ffffff800827a5ac;
    }
    if ((uVar2 >> 10 & 1) != 0) {
      puVar5 = &DAT_ffffff80087a5c78;
LAB_ffffff800827a768:
      puVar6 = &DAT_ffffff80086be930;
      uVar3 = FUN_ffffff8008279f18(auStack_4f,auStack_5,puVar5,DAT_ffffff80086be940);
      goto LAB_ffffff800827a5ac;
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      puVar5 = &DAT_ffffff80087a5c80;
      goto LAB_ffffff800827a768;
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      puVar6 = &DAT_ffffff80086be938;
      uVar3 = FUN_ffffff8008279f18(auStack_4f,auStack_5,&DAT_ffffff80087a5c88,DAT_ffffff80086be940);
      if (cVar1 != 'R') goto LAB_ffffff800827a53c;
      goto LAB_ffffff800827a5b4;
    }
    puVar6 = &DAT_ffffff80086be928;
    uVar3 = FUN_ffffff8008279f18(auStack_4f,auStack_5,&DAT_ffffff80087a5c90,DAT_ffffff80086be940);
  }
  else {
    puVar6 = &DAT_ffffff80086be920;
    uVar3 = FUN_ffffff8008279f18(auStack_4f,auStack_5,&DAT_ffffff80087a5c68,DAT_ffffff80086be940);
LAB_ffffff800827a5ac:
    if (cVar1 == 'R') {
LAB_ffffff800827a5b4:
      if (((uint)param_3[3] >> 0x1d & 1) == 0) {
        puVar4 = (undefined1 *)FUN_ffffff8008279380(uVar3,auStack_5,*param_3,*puVar6);
        if (*param_3 != param_3[1]) {
          *puVar4 = 0x2d;
          puVar4 = (undefined1 *)FUN_ffffff8008279380(puVar4 + 1,auStack_5,param_3[1],*puVar6);
        }
      }
      else {
        uVar3 = FUN_ffffff8008279f18(uVar3,auStack_5,s_size_ffffff80087a5c98,DAT_ffffff80086be940);
        puVar4 = (undefined1 *)
                 FUN_ffffff8008279380(uVar3,auStack_5,(param_3[1] + 1) - *param_3,*puVar6);
      }
      uVar2 = (uint)param_3[3];
      if ((uVar2 >> 0x14 & 1) != 0) {
        puVar4 = (undefined1 *)
                 FUN_ffffff8008279f18
                           (puVar4,auStack_5,s_64bit_ffffff80087a5ca0,DAT_ffffff80086be940);
        uVar2 = (uint)param_3[3];
      }
      if ((uVar2 >> 0xd & 1) != 0) {
        puVar4 = (undefined1 *)
                 FUN_ffffff8008279f18(puVar4,auStack_5,s_pref_ffffff80087a5ca8,DAT_ffffff80086be940)
        ;
        uVar2 = (uint)param_3[3];
      }
      if ((uVar2 >> 0x15 & 1) != 0) {
        puVar4 = (undefined1 *)
                 FUN_ffffff8008279f18
                           (puVar4,auStack_5,s_window_ffffff80087a5cb0,DAT_ffffff80086be940);
        uVar2 = (uint)param_3[3];
      }
      if ((uVar2 >> 0x1c & 1) != 0) {
        puVar4 = (undefined1 *)
                 FUN_ffffff8008279f18
                           (puVar4,auStack_5,s_disabled_ffffff80087a5cb8,DAT_ffffff80086be940);
      }
      goto LAB_ffffff800827a614;
    }
  }
LAB_ffffff800827a53c:
  puVar4 = (undefined1 *)FUN_ffffff8008279380(uVar3,auStack_5,*param_3,*puVar6);
  if (*param_3 != param_3[1]) {
    *puVar4 = 0x2d;
    puVar4 = (undefined1 *)FUN_ffffff8008279380(puVar4 + 1,auStack_5,param_3[1],*puVar6);
  }
  uVar3 = FUN_ffffff8008279f18(puVar4,auStack_5,s_flags_ffffff80087a5cc8,DAT_ffffff80086be940);
  puVar4 = (undefined1 *)FUN_ffffff8008279380(uVar3,auStack_5,param_3[3],DAT_ffffff80086be948);
LAB_ffffff800827a614:
  *puVar4 = 0x5d;
  puVar4[1] = 0;
  FUN_ffffff8008279f18(param_1,param_2,&local_50,param_4);
  return;
}

