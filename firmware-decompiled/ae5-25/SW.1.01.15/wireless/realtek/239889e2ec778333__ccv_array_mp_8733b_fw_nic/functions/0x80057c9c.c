// 功能：功能未能确认。向 0x80202d60 写入字节，按 v0 是否为零选择路径，调用 0x80057c1c。
// 名称：FUN_80057c9c
// 地址：0x80057c9c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057c9c(undefined4 param_1,char param_2)

{
  undefined1 uStack_10;
  char cStack_f;
  undefined1 uStack_e;
  char cStack_d;

  if (param_2 == '\0') {
    uStack_10 = 1;
    uStack_e = 2;
    cStack_f = param_2;
    cStack_d = param_2;
    FUN_80057c1c(param_1,&uStack_10,4);
    uRam80202d60 = 1;
  }
  return;
}
