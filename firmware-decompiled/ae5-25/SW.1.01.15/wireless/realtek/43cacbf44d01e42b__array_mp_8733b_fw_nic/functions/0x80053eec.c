// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053eec
// 地址：0x80053eec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054020) overlaps instruction at (ram,0x8005401c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053eec(void)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar7;

  if (DAT_80207570 != '\0') {
    uVar7 = FUN_80054f0c(0x80207218,0,0x18,0x3ff);
    uVar4 = (uint)uVar7 & 0xffff;
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20) ^ uVar4;
    uVar3 = (int)(-uVar3 | uVar3) >> 0x1f & 0xff;
    if (_DAT_80207574 == uVar4) {
      uVar3 = 1;
    }
    else if (uVar3 == 0xff) goto LAB_8005402a;
    FUN_8005062c(s_ch__wx__sn__bx_8020257c,uVar4,uVar3);
    iVar1 = FUN_8005062c(s_phydm_mccdm_sw_api_8020258c);
    puVar5 = (ushort *)&DAT_80207576;
    puVar6 = (undefined1 *)(iVar1 + uVar3 + 0x75b6);
    do {
      uVar3 = (uint)*puVar5;
      if (uVar3 != 0xffff) {
        if (((uVar3 & 0xff00) == 0x1000) || ((*puVar5 & 0xff00) == 0)) {
          iVar1 = DAT_80201408;
        }
        else {
          iVar1 = DAT_8020140c;
        }
        *(undefined1 *)(uVar3 + iVar1) = *puVar6;
      }
      puVar2 = (ushort *)FUN_8005062c(s_set__reg__wx__val__bx_802025a0);
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (puVar5 != puVar2);
  }
LAB_8005402a:
                    /* WARNING: Could not recover jumptable at 0x80054032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
