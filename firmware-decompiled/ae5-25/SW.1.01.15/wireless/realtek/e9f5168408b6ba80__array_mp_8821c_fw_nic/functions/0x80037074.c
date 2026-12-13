// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037074
// 地址：0x80037074
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800370a4) overlaps instruction at (ram,0x800370a0)
    */

void FUN_80037074(undefined1 param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if ((DAT_80202e28 & 0x8000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ed60,param_1,param_2);
  }
  uStack_20 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)uStack_20));
  uStack_20 = CONCAT31(uStack_20._1_3_,0x2a);
  FUN_8010411c(uStack_20,uStack_1c,uStack_18,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
