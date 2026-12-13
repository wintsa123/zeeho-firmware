// 功能：功能未能确认；函数体调用了 FUN_80032af8。
// 名称：FUN_80102c78
// 地址：0x80102c78
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

undefined4 FUN_80102c78(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80032af8(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
