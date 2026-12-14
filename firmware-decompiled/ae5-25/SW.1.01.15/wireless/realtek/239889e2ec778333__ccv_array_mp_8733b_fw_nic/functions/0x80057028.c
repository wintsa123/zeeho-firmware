// 功能：功能未能确认。调用 0x80059e28 后返回，观察点在 0x8005703c。
// 名称：FUN_80057028
// 地址：0x80057028
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057028(undefined1 *param_1)

{
  FUN_80059e28(*param_1,*(undefined2 *)(param_1 + 1));
  return;
}
