// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80042160
// 地址：0x80042160
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80042190) overlaps instruction at (ram,0x8004218e)
    */

void FUN_80042160(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 local_16;
  undefined2 local_a;

  local_18[0] = 0x1e;
  local_a = 1;
  local_16 = param_1;
  (*DAT_80200520)(local_18,DAT_802051d2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
