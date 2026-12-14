// 功能：功能未能确认。读取 0x80200734 的字，按 v0 是否为零选择路径，经 0x80200734 回调。
// 名称：FUN_80058288
// 地址：0x80058288
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80058288(void)

{
  int iVar1;

  iVar1 = (*pcRam80200734)();
  if (iVar1 == 0) {
    (*pcRam80200710)(6);
  }
  return iVar1 != 0;
}
