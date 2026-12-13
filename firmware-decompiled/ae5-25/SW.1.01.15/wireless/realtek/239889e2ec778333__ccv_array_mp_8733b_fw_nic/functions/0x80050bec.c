// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050bec
// 地址：0x80050bec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050c9a) overlaps instruction at (ram,0x80050c96)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050bec(uint param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,uint param_5
                 ,undefined2 param_6,uint param_7)

{
  undefined4 unaff_retaddr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_18;

  if ((((_DAT_80207240 & param_1) == 0) || (_DAT_80207244 != 5)) ||
     ((DAT_80201900 & _DAT_80207b20) != 0x100)) {
    param_4 = (undefined2)unaff_retaddr;
  }
  local_30 = CONCAT13(param_3,CONCAT12(param_2,(undefined2)local_30));
  local_18 = (undefined1)(param_5 & 0xffff);
  local_2c = CONCAT13((char)((param_5 & 0xffff) >> 8),CONCAT12(local_18,param_4));
  local_30 = CONCAT31(local_30._1_3_,0xfe);
  FUN_8004ff14(local_30,local_2c,
               CONCAT13((char)((param_7 & 0xffff) >> 8),CONCAT12((char)(param_7 & 0xffff),param_6)),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
