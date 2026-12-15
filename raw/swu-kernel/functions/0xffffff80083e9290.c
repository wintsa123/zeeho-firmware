// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e9290
// address: 0xffffff80083e9290
// body: available
// range: 0xffffff80083e9290-0xffffff80083e957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e9290(int *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 4);
  FUN_ffffff8008681820(&DAT_ffffff8008a59ae0);
  puVar9 = DAT_ffffff8008a59b08;
  if ((undefined8 **)DAT_ffffff8008a59b08 != &DAT_ffffff8008a59b08) {
    do {
      if ((*param_1 == *(int *)(puVar9 + -10)) && (param_1[1] == *(int *)((long)puVar9 + -0x4c))) {
        iVar5 = -0x11;
        if (puVar9 != (undefined8 *)0x58) goto LAB_ffffff80083e9318;
        break;
      }
      puVar9 = (undefined8 *)*puVar9;
    } while ((undefined8 **)puVar9 != &DAT_ffffff8008a59b08);
  }
  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe0);
  if (lVar6 == 0) {
    iVar5 = -0xc;
  }
  else {
    FUN_ffffff8008071340(lVar6 + 0x30,s__dev_>dev_mutex_ffffff80087c8928,&DAT_ffffff8008ad1f30);
    iVar5 = param_1[1];
    iVar2 = param_1[0xb];
    *(int *)(lVar6 + 8) = *param_1;
    *(int *)(lVar6 + 0xc) = iVar5;
    *(int *)(lVar6 + 0x14) = iVar2;
    puVar7 = (undefined4 *)FUN_ffffff800825f7e8(1);
    uVar4 = _DAT_ffffff8008ad1f30;
    if (puVar7 == (undefined4 *)0x0) {
      iVar5 = -0x13;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c8938);
    }
    else {
      *(undefined **)(puVar7 + 0xe6) = &DAT_ffffff80086f4820;
      *puVar7 = uVar4;
      iVar5 = FUN_ffffff8008273088(0xffffff8008ad1f08,lVar6,0,0,0x24000c0);
      puVar7[1] = iVar5;
      if (iVar5 < 0) {
        iVar5 = -0x13;
        FUN_ffffff8008371618(puVar7 + 0x1c,s_block__dynamic_minor_allocation_f_ffffff80087c8958);
      }
      else {
        *(long *)(puVar7 + 0xea) = lVar6;
        lVar1 = lVar6 + 0x68;
        FUN_ffffff800827cc18
                  (puVar7 + 3,s_ubiblock_d__d_ffffff80087c8980,*(undefined4 *)(lVar6 + 8),
                   *(undefined4 *)(lVar6 + 0xc));
        *(long *)(puVar7 + 0x14) = lVar10 >> 9;
        *(undefined4 **)(lVar6 + 0x18) = puVar7;
        *(undefined4 *)(lVar6 + 0x78) = 1;
        *(undefined4 *)(lVar6 + 0x7c) = 0x40;
        *(undefined4 *)(lVar6 + 0x90) = 1;
        *(long *)(lVar6 + 0x98) = lVar6;
        *(undefined4 *)(lVar6 + 0x88) = 0xffffffff;
        *(undefined4 *)(lVar6 + 0x84) = 0x828;
        *(undefined ***)(lVar6 + 0x70) = &PTR_LAB_ffffff8008a59b18;
        iVar5 = FUN_ffffff8008257c50(lVar1);
        if (iVar5 == 0) {
          uVar8 = FUN_ffffff8008258f90(lVar1);
          *(ulong *)(lVar6 + 0x20) = uVar8;
          if (uVar8 < 0xfffffffffffff001) {
            FUN_ffffff8008251788(uVar8,0x40);
            *(long *)(*(long *)(lVar6 + 0x20) + 0x438) = lVar6;
            *(undefined8 *)(*(long *)(lVar6 + 0x18) + 0x3a0) = *(undefined8 *)(lVar6 + 0x20);
            lVar10 = FUN_ffffff800803f7d8
                               (s__02i__02i___s____s_ffffff80087de168 + 0x10,0,0,0,0,puVar7 + 3);
            *(long *)(lVar6 + 0x28) = lVar10;
            plVar3 = DAT_ffffff8008a59b10;
            if (lVar10 != 0) {
              DAT_ffffff8008a59b10 = (long *)(lVar6 + 0x58);
              *(undefined8 ***)(lVar6 + 0x58) = &DAT_ffffff8008a59b08;
              *(long **)(lVar6 + 0x60) = plVar3;
              *plVar3 = lVar6 + 0x58;
              FUN_ffffff800825f160(0,*(undefined8 *)(lVar6 + 0x18));
              FUN_ffffff80083717d0
                        (*(long *)(lVar6 + 0x18) + 0x70,s_created_from_ubi_d__d__s__ffffff80087c89d0
                         ,*(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0xc),
                         *(undefined8 *)(param_1 + 0xe));
              FUN_ffffff8008681908(&DAT_ffffff8008a59ae0);
              return 0;
            }
            iVar5 = -0xc;
            FUN_ffffff800824ae10(*(undefined8 *)(lVar6 + 0x20));
          }
          else {
            FUN_ffffff8008371618(puVar7 + 0x1c,s_blk_mq_init_queue_failed_ffffff80087c89b0);
            iVar5 = *(int *)(lVar6 + 0x20);
          }
          FUN_ffffff8008257770(lVar1);
        }
        else {
          FUN_ffffff8008371618
                    (*(long *)(lVar6 + 0x18) + 0x70,s_blk_mq_alloc_tag_set_failed_ffffff80087c8990);
        }
        FUN_ffffff8008272408(0xffffff8008ad1f08,puVar7[1]);
      }
      FUN_ffffff800825de40(*(undefined8 *)(lVar6 + 0x18));
    }
    FUN_ffffff8008151e68(lVar6);
  }
LAB_ffffff80083e9318:
  FUN_ffffff8008681908(&DAT_ffffff8008a59ae0);
  return iVar5;
}

