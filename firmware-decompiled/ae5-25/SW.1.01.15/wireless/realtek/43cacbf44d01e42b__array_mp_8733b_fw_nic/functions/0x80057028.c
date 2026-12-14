// 功能：向固定配置区转交输入的 7 字节，再立即调用 0x80043d0c 解析首字节高三位及后继参数。
// 名称：FUN_80057028
// 地址：0x80057028
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057028(undefined4 param_1)

{
  (*pcRam80200178)(0x802051c5,param_1,7);
  FUN_80043d0c();
  return;
}
