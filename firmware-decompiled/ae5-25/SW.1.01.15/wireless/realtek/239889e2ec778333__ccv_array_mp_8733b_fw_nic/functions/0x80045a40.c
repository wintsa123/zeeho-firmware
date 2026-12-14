// 功能：功能未能确认。读取 0x80201584 的字，写入 v1+0x0 指向的字，经 0x80200744 回调。
// 名称：FUN_80045a40
// 地址：0x80045a40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 FUN_80045a40(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;

  *puRam80201870 = (param_2 & 0x1ff) << 0x10 | uRam80201584;
  (*pcRam80200744)(1);
  uVar1 = *puRam8020187c;
  (*pcRam80200744)(1);
  *puRam80201870 = 0;
  return uVar1;
}
