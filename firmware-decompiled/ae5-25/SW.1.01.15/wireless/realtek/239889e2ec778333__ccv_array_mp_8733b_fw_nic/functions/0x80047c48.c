// 功能：功能未能确认。读取 0x802046e4 的字，写入 v0+0x1 指向的字节，调用 0x8004785c。
// 名称：FUN_80047c48
// 地址：0x80047c48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047c48(undefined4 param_1)

{
  (*pcRam8020024c)(0x80047f41,0,*(undefined2 *)(iRam802046e4 + 0x1a),1,0);
  puRam802046e8[1] = *puRam802046e8;
  FUN_8004785c(6,param_1);
  return;
}
