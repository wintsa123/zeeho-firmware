// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80045448
// 地址：0x80045448
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80045500) overlaps instruction at (ram,0x800454fe)
    */

void FUN_80045448(uint param_1,undefined1 param_2)

{
  code *in_v0;
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;

  pcVar3 = (code *)(param_1 & 0xff);
  pcVar1 = in_v0;
  pcVar4 = pcVar3;
  if (pcVar3 < (code *)0x2) {
    uVar5 = (*DAT_802004d8)();
    pcVar4 = (code *)(uint)**(ushort **)((int)((ulonglong)uVar5 >> 0x20) + 0x1824);
    pcVar1 = (code *)((int)pcVar4 - (int)uVar5 & 0xffU ^ (uint)DAT_802051be);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = (code *)(uint)DAT_80206daf;
      if (pcVar1 == (code *)0xe) {
        pcVar1 = pcVar3;
        if (pcVar3 == (code *)0x0) {
          DAT_80206dad = DAT_80206dad & 0xfd;
          (*DAT_8020021c)(1,0);
          iVar2 = FUN_8004156c();
          pcVar1 = *(code **)(iVar2 + 0x214);
          pcVar4 = (code *)0xff;
        }
      }
      else if ((pcVar1 == (code *)0x6) && (pcVar1 = pcVar3, pcVar3 != (code *)0x0)) {
        DAT_80206dad = DAT_80206dad & 0xfe;
        DAT_80206daf = (*DAT_8020021c)(param_2,1);
        pcVar1 = DAT_80200214;
        pcVar4 = (code *)0xff;
      }
    }
  }
  (*pcVar1)(pcVar4,0,0);
                    /* WARNING: Could not recover jumptable at 0x80045508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
