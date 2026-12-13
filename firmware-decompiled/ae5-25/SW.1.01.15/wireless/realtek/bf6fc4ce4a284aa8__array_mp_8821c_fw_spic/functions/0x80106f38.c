// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80106f38
// 地址：0x80106f38
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80106ffc) overlaps instruction at (ram,0x80106ffa)
    */

void FUN_80106f38(char param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_s0;
  uint unaff_s1;
  uint uVar6;
  uint unaff_retaddr;

  pcVar1 = DAT_802073ec;
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  uVar2 = param_4 & 0xff;
  if (param_2 == 0) {
    iVar3 = 10;
    param_2 = 0xe;
  }
  else {
    if (param_2 != 1) goto LAB_80106fd4;
    iVar3 = 8;
    param_2 = 0xc;
  }
  if (param_1 == '\x01') {
    param_3 = param_3 << param_2;
    uVar4 = uVar2 << param_2 + 1 | param_3;
    uVar2 = 1 << param_2 + 1 | 1 << param_2;
  }
  else {
    if (param_1 != '\x02') {
      unaff_retaddr = param_2 + 1;
      uVar5 = param_3 << param_2;
      uVar6 = param_3 << iVar3;
      param_3 = iVar3 + 1;
      uVar4 = 1 << param_2;
      param_2 = 1 << unaff_retaddr;
      unaff_s1 = (uVar6 | uVar5 | uVar2 << unaff_retaddr | uVar2 << param_3) & 0xffff;
      unaff_s0 = (1 << iVar3 | uVar4 | param_2 | 1 << param_3) & 0xffff;
      goto LAB_80106fd4;
    }
    param_3 = param_3 << iVar3;
    param_2 = 1 << iVar3 + 1;
    uVar4 = uVar2 << iVar3 + 1 | param_3;
    uVar2 = param_2 | 1 << iVar3;
  }
  unaff_s1 = uVar4 & 0xffff;
  unaff_s0 = uVar2 & 0xffff;
  unaff_retaddr = param_4;
LAB_80106fd4:
  uVar2 = ~unaff_s0 & (uint)DAT_802073e0;
  (*DAT_802073e0)(0x38,param_2,param_3,unaff_retaddr);
  (*pcVar1)(0x38,(uVar2 | unaff_s1) & 0xffff);
                    /* WARNING: Treating indirect jump as return */
  return;
}
