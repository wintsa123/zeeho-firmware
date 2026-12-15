// 功能：功能未能确认；函数体调用了 FUN_ffffff800846b7b0、FUN_ffffff800846c4e0。
// rea decompile_all
// name: FUN_ffffff800846f718
// address: 0xffffff800846f718
// body: available
// range: 0xffffff800846f718-0xffffff800846f823 inclusive
// range: 0xffffff800846f828-0xffffff800846f8a3 inclusive
// range: 0xffffff800846f8a8-0xffffff800846f9ab inclusive
// range: 0xffffff800846f9b0-0xffffff800846fa33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800846f718
              (long param_1,undefined8 param_2,long *param_3,undefined *param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  uint *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  long local_40 [8];
  
  FUN_ffffff8008014090();
  if ((param_5 != '\0') &&
     (lVar6 = FUN_ffffff800846b7b0(param_1,s_compatible_ffffff80087c2c18,0), lVar6 == 0)) {
    return 0;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x98) >> 4 & 1) != 0) {
    return 0;
  }
  if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
    iVar4 = 0;
    plVar10 = param_3;
    do {
      iVar3 = FUN_ffffff800846c4e0(param_1);
      if (iVar3 != 0) {
        iVar4 = iVar4 + 1;
        iVar3 = FUN_ffffff8008471140(param_1,0,local_40);
        if ((iVar3 != 0) || (local_40[0] == plVar10[1])) goto LAB_ffffff800846f7cc;
      }
      plVar10 = plVar10 + 4;
    } while (*plVar10 != 0);
    if ((iVar4 != 0) && (*param_3 != 0)) {
      plVar10 = param_3;
      do {
        iVar4 = FUN_ffffff800846c4e0(param_1);
        if (((iVar4 != 0) && (plVar10[1] == 0)) && (plVar10[2] == 0)) goto LAB_ffffff800846f7cc;
        plVar10 = plVar10 + 4;
      } while (*plVar10 != 0);
    }
  }
LAB_ffffff800846f9e4:
  lVar7 = 0;
  lVar6 = 0;
LAB_ffffff800846f7d4:
  iVar4 = FUN_ffffff800846c4e0(param_1,s_arm_primecell_ffffff80087da848);
  if (iVar4 == 0) {
    lVar6 = FUN_ffffff800846f5d8(param_1,lVar6,lVar7,param_4);
    if ((lVar6 != 0) && (lVar7 = FUN_ffffff800846c668(param_2,param_1), lVar7 != 0)) {
      lVar7 = 0;
      do {
        lVar7 = FUN_ffffff800846b508(param_1,lVar7);
        if (lVar7 == 0) {
          iVar4 = 0;
          break;
        }
        iVar4 = FUN_ffffff800846f718(lVar7,param_2,param_3,lVar6 + 0x10,param_5);
      } while (iVar4 == 0);
      FUN_ffffff800826f480(4,param_1 + 0x98);
      return iVar4;
    }
  }
  else {
    cVar2 = FUN_ffffff800846bfd8(param_1);
    if (cVar2 != '\0') {
      iVar4 = FUN_ffffff800826f530(3,param_1 + 0x98);
      if (iVar4 == 0) {
        puVar8 = (undefined8 *)FUN_ffffff800830ad90(0,0,0);
        if (puVar8 != (undefined8 *)0x0) {
          puVar8[0x46] = param_1;
          puVar8[0x47] = param_1 + 0x20;
          if (param_4 == (undefined *)0x0) {
            param_4 = &DAT_ffffff8008a49130;
          }
          *puVar8 = param_4;
          puVar8[0x13] = lVar7;
          if (lVar6 == 0) {
            FUN_ffffff800846f2a0(puVar8);
          }
          else {
            FUN_ffffff80083701e0(puVar8,s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar6);
          }
          FUN_ffffff800846ea98(puVar8,puVar8[0x46]);
          puVar9 = (uint *)FUN_ffffff800846b7b0(param_1,s_arm_primecell_periphid_ffffff80087da858,0)
          ;
          if (puVar9 != (uint *)0x0) {
            uVar1 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
            *(uint *)(puVar8 + 0x5f) = uVar1 >> 0x10 | uVar1 << 0x10;
          }
          puVar11 = (undefined4 *)((long)puVar8 + 0x2fc);
          iVar4 = 0;
          do {
            iVar3 = iVar4 + 1;
            uVar5 = FUN_ffffff8008471c58(param_1,iVar4);
            *puVar11 = uVar5;
            puVar11 = puVar11 + 1;
            iVar4 = iVar3;
          } while (iVar3 != 9);
          iVar4 = FUN_ffffff8008471140(param_1,0,puVar8 + 0x56);
          if (iVar4 == 0) {
            iVar4 = FUN_ffffff800830b868(puVar8,&DAT_ffffff80089cb608);
            if (iVar4 == 0) {
              return 0;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087da8b0,iVar4,*(undefined8 *)(param_1 + 0x18));
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087da870,iVar4,*(undefined8 *)(param_1 + 0x18));
          }
          FUN_ffffff800830ae08(puVar8);
        }
        FUN_ffffff800826f450(3,param_1 + 0x98);
      }
    }
  }
  return 0;
LAB_ffffff800846f7cc:
  if (plVar10 != (long *)0x0) {
    lVar6 = plVar10[2];
    lVar7 = plVar10[3];
    goto LAB_ffffff800846f7d4;
  }
  goto LAB_ffffff800846f9e4;
}

