// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080be090
// address: 0xffffff80080be090
// body: available
// range: 0xffffff80080be090-0xffffff80080be13b inclusive
// range: 0xffffff80080be140-0xffffff80080be2e3 inclusive
// range: 0xffffff80080be378-0xffffff80080be37f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080be090(ulong *param_1,undefined2 param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  puVar2 = param_1 + 2;
  FUN_ffffff8008014090();
  local_10 = &local_10;
  ppppuStack_8 = &local_10;
  uVar6 = FUN_ffffff80080bad20(param_1 + 0x38,puVar2,1,2);
  uVar9 = uVar6 & 0xffffffff;
  iVar5 = (int)uVar6;
  if (-1 < iVar5) {
    *(int *)(param_1 + 0x1a) = iVar5;
    *(int *)(param_1 + 0x34) = iVar5;
    uVar6 = FUN_ffffff8008286ad8(param_1 + 4,FUN_ffffff80080b7b40,0,0x24000c0);
    uVar9 = uVar6 & 0xffffffff;
    if ((int)uVar6 == 0) {
      uVar6 = FUN_ffffff80080b7518(DAT_ffffff80089d7200 << 1,&local_10);
      uVar9 = uVar6 & 0xffffffff;
      if ((int)uVar6 == 0) {
        uVar6 = FUN_ffffff80082731b0(0xffffff8008aadef8,param_1,0,0,0x24000c0);
        uVar9 = uVar6 & 0xffffffff;
        if (-1 < (int)uVar6) {
          *(int *)((long)param_1 + 0xc) = (int)uVar6;
          puVar7 = (ulong *)FUN_ffffff80081d7870(&PTR_LAB_ffffff80089d7e58,1,puVar2);
          *param_1 = (ulong)puVar7;
          uVar9 = (ulong)puVar7 & 0xffffffff;
          if (puVar7 < (ulong *)0xfffffffffffff001) {
            param_1[0x1c] = *puVar7;
            uVar6 = FUN_ffffff80080b7f90(puVar2);
            uVar9 = uVar6 & 0xffffffff;
            if ((int)uVar6 == 0) {
              uVar6 = FUN_ffffff80080bd5c8(param_1,param_2);
              puVar3 = PTR_PTR_ffffff80089d7e30;
              uVar9 = uVar6 & 0xffffffff;
              if ((int)uVar6 == 0) {
                plVar10 = (long *)&DAT_ffffff8008aadf20;
                _DAT_ffffff8008aae320 = _DAT_ffffff8008aae320 + 1;
                puVar1 = (undefined8 *)(PTR_PTR_ffffff80089d7e30 + 8);
                PTR_PTR_ffffff80089d7e30 = (undefined *)(param_1 + 0x35);
                *puVar1 = param_1 + 0x35;
                param_1[0x35] = (ulong)puVar3;
                param_1[0x36] = (ulong)&PTR_PTR_ffffff80089d7e30;
                FUN_ffffff8008683ba8(0xffffff8008aadeb8);
                do {
                  for (plVar8 = (long *)*plVar10; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
                    while( true ) {
                      if (plVar8 + -1 == (long *)0x0) goto LAB_ffffff80080be27c;
                      FUN_ffffff80080b72c0(&local_10,plVar8 + -1,puVar2);
                      if ((plVar8 + 2 != (long *)plVar8[2]) || (plVar8 + 4 != (long *)plVar8[4]))
                      break;
                      plVar8 = (long *)*plVar8;
                      if (plVar8 == (long *)0x0) goto LAB_ffffff80080be27c;
                    }
                    FUN_ffffff80080bc2c8(puVar2,1);
                  }
LAB_ffffff80080be27c:
                  plVar10 = plVar10 + 1;
                } while (plVar10 != (long *)&DAT_ffffff8008aae320);
                FUN_ffffff8008684060(0xffffff8008aadeb8);
                if (param_1 + 0xe != (ulong *)param_1[0xe]) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080be380);
                  (*pcVar4)();
                }
                if (*(int *)((long)param_1 + 0x1a4) != 1) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080be37c);
                  (*pcVar4)();
                }
                FUN_ffffff80081d74e0(param_1[0x1c]);
                goto LAB_ffffff80080be114;
              }
            }
            FUN_ffffff80081d79e8(*param_1);
            *param_1 = 0;
          }
          FUN_ffffff8008272408(0xffffff8008aadef8,*(undefined4 *)((long)param_1 + 0xc));
        }
      }
      FUN_ffffff8008286b70(param_1 + 4);
    }
  }
LAB_ffffff80080be114:
  FUN_ffffff80080b7418(&local_10);
  return uVar9;
}

