// 功能：功能未能确认。把调用转交给 0x80057b14，传递 3,参数2,参数1,参数3,参数4。
// 名称：FUN_80046634
// 地址：0x80046634
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046634(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_80057b14(3,param_2,param_1,param_3,param_4);
  return;
}
