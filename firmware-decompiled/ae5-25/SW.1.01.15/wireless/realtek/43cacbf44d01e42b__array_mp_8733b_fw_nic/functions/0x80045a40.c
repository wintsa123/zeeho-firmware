// 功能：功能未能确认。读取 0x8020157c 的字，写入 v1+0x0 指向的字，经 0x80200744 回调。
// 名称：FUN_80045a40
// 地址：0x80045a40
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 FUN_80045a40(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;

  *puRam80201868 = (param_2 & 0x1ff) << 0x10 | uRam8020157c;
  (*pcRam80200744)(1);
  uVar1 = *puRam80201874;
  (*pcRam80200744)(1);
  *puRam80201868 = 0;
  return uVar1;
}
