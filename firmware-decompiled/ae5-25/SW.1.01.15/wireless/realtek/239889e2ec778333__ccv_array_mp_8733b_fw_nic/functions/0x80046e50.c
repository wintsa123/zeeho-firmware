// 功能：功能未能确认。写入 v1+0x10 指向的字节，按 a3 是否为零选择路径，调用 0x80046d70。
// 名称：FUN_80046e50
// 地址：0x80046e50
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046e50(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 auStack_10 [12];

  auStack_10[0] = *param_3;
  if (param_4 != 0) {
    FUN_80046d70(param_1,3,auStack_10,1);
  }
  return;
}
