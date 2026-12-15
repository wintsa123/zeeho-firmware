// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d5dd8
// address: 0xffffff80080d5dd8
// body: available
// range: 0xffffff80080d5dd8-0xffffff80080d5fc3 inclusive
// range: 0xffffff80080d5fc8-0xffffff80080d6183 inclusive
// range: 0xffffff80080d6188-0xffffff80080d61e3 inclusive
// range: 0xffffff80080d61f0-0xffffff80080d6243 inclusive
// range: 0xffffff80080d6248-0xffffff80080d626b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080d5dd8(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined **ppuVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 auStack_20 [32];
  
  FUN_ffffff80080d5af8
            (s_available_tracers_ffffff800878f950,0x124,param_2,param_1,&DAT_ffffff80086a2b00);
  FUN_ffffff80080d5af8
            (s_current_tracer_ffffff800878f968,0x1a4,param_2,param_1,&DAT_ffffff80086a2bf0);
  FUN_ffffff80080d5af8
            (s_tracing_cpumask_ffffff800878f978,0x1a4,param_2,param_1,&DAT_ffffff80086a2ce0);
  FUN_ffffff80080d5af8(s_trace_options_ffffff800878f988,0x1a4,param_2,param_1,&DAT_ffffff80086a2dd0)
  ;
  FUN_ffffff80080d5af8(s_trace_ffffff800878f998,0x1a4,param_2,param_1,&DAT_ffffff80086a2ec0);
  FUN_ffffff80080d5af8(s_trace_pipe_ffffff800878f9a0,0x124,param_2,param_1,&DAT_ffffff80086a2fb0);
  FUN_ffffff80080d5af8
            (s_buffer_size_kb_ffffff800878f9b0,0x1a4,param_2,param_1,&DAT_ffffff80086a30a0);
  FUN_ffffff80080d5af8
            (s_buffer_total_size_kb_ffffff800878f9c0,0x124,param_2,param_1,&DAT_ffffff80086a3190);
  FUN_ffffff80080d5af8(s_free_buffer_ffffff800878f9d8,0x80,param_2,param_1,&DAT_ffffff80086a3280);
  FUN_ffffff80080d5af8(s_trace_marker_ffffff800878f9e8,0x90,param_2,param_1,&DAT_ffffff80086a3370);
  FUN_ffffff80080d5af8(s_saved_tgids_ffffff800878f9f8,0x124,param_2,param_1,&DAT_ffffff80086a3460);
  FUN_ffffff80080d5af8(s_trace_clock_ffffff800878fa08,0x1a4,param_2,param_1,&DAT_ffffff80086a3550);
  FUN_ffffff80080d5af8(s_tracing_on_ffffff800878fa18,0x1a4,param_2,param_1,&DAT_ffffff80086a3640);
  if ((param_1[0x14] != 0) || (lVar8 = FUN_ffffff80080d0098(param_1), lVar8 != 0)) {
    lVar8 = (long)param_1 + 0x6c;
    uVar12 = 0;
    pcVar6 = s_print_parent_ffffff800878ebc8;
    ppuVar9 = &PTR_DAT_ffffff80086a1530;
    pcVar11 = s_sym_offset_ffffff800878ebb8;
    while( true ) {
      uVar1 = uVar12 & 0x1f;
      uVar12 = uVar12 + 1;
      if (((param_1 == &DAT_ffffff80089d8c08) || ((0x9100 >> uVar1 & 1U) == 0)) &&
         ((lVar7 = param_1[0x14], lVar7 != 0 || (lVar7 = FUN_ffffff80080d0098(param_1), lVar7 != 0))
         )) {
        FUN_ffffff80080d5af8(pcVar6,0x1a4,lVar7,lVar8,&DAT_ffffff80086a3730);
      }
      lVar8 = lVar8 + 1;
      if (pcVar11 == (char *)0x0) break;
      pcVar10 = *ppuVar9;
      pcVar6 = pcVar11;
      ppuVar9 = ppuVar9 + 1;
      pcVar11 = pcVar10;
    }
  }
  iVar3 = FUN_ffffff80080dabd8(param_1,param_2);
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec(s_Could_not_allocate_function_filt_ffffff800878fa28);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d626c);
    (*pcVar2)();
  }
  iVar3 = -1;
  do {
    while( true ) {
      iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar3 + 1));
      if (DAT_ffffff80089bda00 <= iVar3) {
        FUN_ffffff80080c8128(param_1,param_2);
        return;
      }
      lVar8 = param_1[0x15];
      if (lVar8 == 0) break;
LAB_ffffff80080d6064:
      lVar7 = (long)iVar3;
      FUN_ffffff800827cb48(auStack_20,0x1e,s_cpu_ld_ffffff800878fa90,lVar7);
      lVar8 = FUN_ffffff80082276e8(auStack_20,lVar8);
      if (lVar8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff800878f880,auStack_20);
      }
      else {
        lVar4 = FUN_ffffff80080d5af8
                          (s_trace_pipe_ffffff800878f9a0,0x124,lVar8,param_1,&DAT_ffffff80086a2fb0);
        if (lVar4 != 0) {
          *(long *)(*(long *)(lVar4 + 0x30) + 0x208) = lVar7 + 1;
        }
        lVar4 = FUN_ffffff80080d5af8
                          (s_trace_ffffff800878f998,0x1a4,lVar8,param_1,&DAT_ffffff80086a2ec0);
        if (lVar4 != 0) {
          *(long *)(*(long *)(lVar4 + 0x30) + 0x208) = lVar7 + 1;
        }
        lVar4 = FUN_ffffff80080d5af8
                          (s_trace_pipe_raw_ffffff800878fa98,0x124,lVar8,param_1,
                           &DAT_ffffff80086a3820);
        if (lVar4 != 0) {
          *(long *)(*(long *)(lVar4 + 0x30) + 0x208) = lVar7 + 1;
        }
        lVar4 = FUN_ffffff80080d5af8
                          (s_suspend_stats_ffffff800878a120 + 8,0x124,lVar8,param_1,
                           &DAT_ffffff80086a3910);
        if (lVar4 != 0) {
          *(long *)(*(long *)(lVar4 + 0x30) + 0x208) = lVar7 + 1;
        }
        lVar8 = FUN_ffffff80080d5af8
                          (s_buffer_size_kb_ffffff800878f9b0,0x124,lVar8,param_1,
                           &DAT_ffffff80086a30a0);
        if (lVar8 != 0) {
          *(long *)(*(long *)(lVar8 + 0x30) + 0x208) = lVar7 + 1;
        }
      }
    }
    uVar5 = FUN_ffffff80080cff58(*(undefined4 *)((long)param_1 + 0x8c),param_1[0x13]);
    if (uVar5 < 0xfffffffffffff001) {
      lVar8 = FUN_ffffff80082276e8(s_per_cpu_ffffff8008788a80,uVar5);
      param_1[0x15] = lVar8;
      if (lVar8 != 0) goto LAB_ffffff80080d6064;
      if (DAT_ffffff8008a8b591 == '\0') {
        DAT_ffffff8008a8b591 = 1;
        FUN_ffffff80080fcfec(s_Could_not_create_tracefs_directo_ffffff800878fa58,iVar3);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d61e4);
        (*pcVar2)();
      }
    }
  } while( true );
}

