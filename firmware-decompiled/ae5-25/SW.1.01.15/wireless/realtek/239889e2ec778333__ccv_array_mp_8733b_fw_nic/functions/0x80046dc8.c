// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80046dc8
// 地址：0x80046dc8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80046e48) overlaps instruction at (ram,0x80046e44)
    */

void FUN_80046dc8(undefined4 param_1,uint param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 unaff_retaddr;
  char acStack_10 [8];

  cVar1 = *param_3;
  if (param_4 != 0) {
    acStack_10[0] = cVar1;
    if (cVar1 == '\0') {
      if (param_4 == 9) {
        if ((param_2 & 0xff) == 1) {
          puVar2 = &DAT_80200000;
          FUN_8004639c((uint)(byte)param_3[2] << 8 |
                       (uint)(byte)param_3[4] << 0x18 | (uint)(byte)param_3[3] << 0x10 |
                       (uint)(byte)param_3[1],
                       (uint)(byte)param_3[6] << 8 |
                       (uint)(byte)param_3[8] << 0x18 | (uint)(byte)param_3[7] << 0x10 |
                       (uint)(byte)param_3[5],&DAT_80200000);
          param_3 = puVar2 + 0x4670;
          param_2 = 0;
        }
        else {
          param_3 = (char *)0x0;
          param_2 = 4;
        }
      }
      else {
        param_3 = (char *)0x0;
        param_2 = 6;
      }
    }
    else {
      param_2 = 3;
      param_3 = acStack_10;
    }
  }
  FUN_80046d70(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
