// 功能：功能未能确认；函数体调用了 FUN_80040bdc。
// 名称：FUN_80056a00
// 地址：0x80056a00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80056a00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;

  local_10 = 1;
  local_f = 2;
  local_e = 3;
  local_d = 4;
  FUN_80040bdc(4,&local_10,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
