// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff800848e130
// address: 0xffffff800848e130
// body: available
// range: 0xffffff800848e130-0xffffff800848e2a3 inclusive
// range: 0xffffff800848e2a8-0xffffff800848e2bb inclusive
// range: 0xffffff800848e2c0-0xffffff800848e353 inclusive
// range: 0xffffff800848e358-0xffffff800848e373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800848e130(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a66bc0);
  puVar9 = DAT_ffffff8008a66bb0;
  if ((undefined8 **)DAT_ffffff8008a66bb0 != &DAT_ffffff8008a66bb0) {
    do {
      puVar8 = (undefined4 *)puVar9[-0x26];
      if (puVar8 == (undefined4 *)0x0) {
        iVar1 = *(int *)(puVar9 + -0x27);
        if (iVar1 == 2) {
LAB_ffffff800848e338:
          FUN_ffffff8008184a18
                    (*param_2,s_C_i__i__ffffff80087ddde8,*puVar8,*(undefined4 *)(puVar9 + -0x24));
        }
        else if (iVar1 == 3) {
LAB_ffffff800848e358:
          FUN_ffffff8008184a18
                    (*param_2,s_P_i__i__i__ffffff80087dddf8,*puVar8,*(undefined4 *)(puVar9 + -0x24),
                     *(undefined4 *)((long)puVar9 + -0x11c));
        }
        else {
          if (iVar1 != 1) {
            uVar4 = 0xffffffff;
            uVar2 = *param_2;
            goto LAB_ffffff800848e1c4;
          }
LAB_ffffff800848e320:
          FUN_ffffff8008184a18(*param_2,s_G_i__ffffff80087ddde0,*(undefined4 *)(puVar9 + -0x24));
        }
LAB_ffffff800848e1d4:
        FUN_ffffff8008184a18(*param_2,&DAT_ffffff80087dde18,puVar9 + -0x1b);
        uVar5 = puVar9[-0xc];
        if (uVar5 != 0) {
          FUN_ffffff8008184a18
                    (*param_2,s__lu__03luus___lu_ticks__ffffff80087dde20,uVar5 / 1000,uVar5 % 1000,
                     puVar9[-9]);
        }
        if ((*(uint *)(puVar9 + -0xd) >> 2 & 1) != 0) {
          FUN_ffffff8008184a18(*param_2,s_SLAVE_ffffff80087dde40);
        }
        FUN_ffffff8008184a18(*param_2,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
        for (puVar7 = (undefined8 *)puVar9[2]; puVar9 + 2 != puVar7; puVar7 = (undefined8 *)*puVar7)
        {
          pcVar3 = (char *)puVar7[-0xe];
          pcVar6 = s_running_ffffff80087c0728;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = s_unknown_ffffff8008796240;
          }
          if ((*(uint *)(puVar7 + -0xd) & 6) == 0) {
            pcVar6 = s_stopped_ffffff80087dddd8;
          }
          FUN_ffffff8008184a18(*param_2,s_Client__s____s_ffffff80087dde48,pcVar3,pcVar6);
        }
      }
      else if (puVar8[0x147] == 0) {
        iVar1 = *(int *)(puVar9 + -0x27);
        if (iVar1 == 2) goto LAB_ffffff800848e338;
        if (iVar1 == 3) goto LAB_ffffff800848e358;
        if (iVar1 == 1) goto LAB_ffffff800848e320;
        uVar4 = *puVar8;
        uVar2 = *param_2;
LAB_ffffff800848e1c4:
        FUN_ffffff8008184a18
                  (uVar2,s___i__i__i__i__ffffff80087dde08,iVar1,uVar4,
                   *(undefined4 *)(puVar9 + -0x24),*(undefined4 *)((long)puVar9 + -0x11c));
        goto LAB_ffffff800848e1d4;
      }
      puVar9 = (undefined8 *)*puVar9;
    } while ((undefined8 **)puVar9 != &DAT_ffffff8008a66bb0);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a66bc0);
  return;
}

