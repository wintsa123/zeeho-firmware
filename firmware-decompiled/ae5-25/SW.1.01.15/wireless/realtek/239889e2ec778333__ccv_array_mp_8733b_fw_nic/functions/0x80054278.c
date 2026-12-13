// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_80054278
// 地址：0x80054278
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80054278(int param_1,undefined1 param_2)

{
  code *pcVar1;

  pcVar1 = DAT_802004b0;
  *(undefined1 *)(param_1 + 0x50) = param_2;
  (*pcVar1)(0x18ac,0x1f0,param_2);
                    /* WARNING: Treating indirect jump as return */
  return;
}
