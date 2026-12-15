// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80086354a8
// address: 0xffffff80086354a8
// body: available
// range: 0xffffff80086354a8-0xffffff8008635533 inclusive
// range: 0xffffff8008635538-0xffffff80086355bb inclusive
// range: 0xffffff80086355c0-0xffffff8008635613 inclusive
// range: 0xffffff8008635618-0xffffff8008635653 inclusive
// range: 0xffffff8008635658-0xffffff80086356eb inclusive
// range: 0xffffff8008635838-0xffffff800863583b inclusive
// range: 0xffffff8008635840-0xffffff800863585f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086354a8(void)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  puVar10 = DAT_ffffff8008a78860;
  if ((undefined8 **)DAT_ffffff8008a78860 != &DAT_ffffff8008a78860) {
    do {
      if ((*(uint *)(puVar10 + 0x5a) >> 6 & 1) == 0) {
        puVar1 = puVar10 + 0x53;
        if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863583c);
          (*pcVar3)();
        }
        iVar5 = FUN_ffffff80084f3220();
        if (iVar5 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_reg_c_ffffff80087edb80,0x668);
          FUN_ffffff8008271810();
        }
        puVar8 = (undefined8 *)puVar10[0xd1];
        puVar9 = puVar8 + -2;
        if (puVar10 + 0xd1 != puVar8) {
          puVar11 = puVar8 + 7;
          FUN_ffffff8008681820(puVar11);
          lVar7 = puVar8[2];
          if (lVar7 == 0) goto LAB_ffffff8008635608;
          do {
            if ((*(ulong *)(lVar7 + 0x48) & 1) == 0) goto LAB_ffffff8008635608;
            iVar5 = *(int *)(puVar9 + 1);
            iVar2 = iVar5 + -1;
            switch(iVar2) {
            case 0:
              if (*(char *)((long)puVar9 + 0x9a) == '\0') goto LAB_ffffff8008635608;
              local_8 = puVar9[0x20];
              local_18 = puVar9[0x1e];
              uStack_10 = puVar9[0x1f];
              FUN_ffffff8008681908(puVar11);
              goto switchD_ffffff80086355b8_caseD_0;
            case 1:
            case 7:
              if (puVar9[0x1a] == 0) goto LAB_ffffff8008635608;
              lVar7 = *(long *)(puVar9[0x1a] + 0x68);
              if (lVar7 == 0) goto LAB_ffffff8008635608;
              pcVar3 = *(code **)(puVar10[-1] + 0x250);
              if (pcVar3 != (code *)0x0) {
                iVar6 = (*pcVar3)(puVar1,puVar9,&local_18);
                if (iVar6 == 0) break;
                lVar7 = *(long *)(puVar9[0x1a] + 0x68);
              }
              FUN_ffffff800865fe38(&local_18,lVar7,0);
              break;
            case 2:
            case 8:
              if (*(int *)(puVar9 + 0x22) == 0) goto LAB_ffffff8008635608;
              local_8 = puVar9[0x20];
              local_18 = puVar9[0x1e];
              uStack_10 = puVar9[0x1f];
              break;
            case 3:
            case 5:
            case 9:
              break;
            default:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008635598);
              (*pcVar3)();
            }
            FUN_ffffff8008681908(puVar11);
            switch(iVar2) {
            case 0:
            case 2:
            case 8:
switchD_ffffff80086355b8_caseD_0:
              cVar4 = FUN_ffffff8008660c20(puVar1,&local_18,iVar5);
              break;
            case 1:
            case 7:
              cVar4 = FUN_ffffff80086604b8(puVar1,&local_18,1);
              break;
            default:
              goto switchD_ffffff80086355b8_caseD_3;
            }
            if (cVar4 == '\0') {
              FUN_ffffff8008630918(puVar10 + -1,puVar9);
            }
switchD_ffffff80086355b8_caseD_3:
            while( true ) {
              puVar8 = (undefined8 *)puVar9[2];
              puVar9 = puVar8 + -2;
              if (puVar10 + 0xd1 == puVar8) goto LAB_ffffff8008635500;
              puVar11 = puVar8 + 7;
              FUN_ffffff8008681820(puVar11);
              lVar7 = puVar8[2];
              if (lVar7 != 0) break;
LAB_ffffff8008635608:
              FUN_ffffff8008681908(puVar11);
            }
          } while( true );
        }
      }
LAB_ffffff8008635500:
      puVar10 = (undefined8 *)*puVar10;
    } while ((undefined8 **)puVar10 != &DAT_ffffff8008a78860);
  }
  FUN_ffffff80084f3410();
  return;
}

