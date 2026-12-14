// 功能：功能未能确认。写入 v1+0x28 指向的字节，调用 0x80051bf8。
// 名称：FUN_80051c38
// 地址：0x80051c38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051c38(uint param_1,uint param_2)

{
  char cVar1;

  cVar1 = FUN_80051bf8(param_2 & 0x7f);
  *(char *)((param_1 & 0xff) * 0x30 + -0x7fdf89c0) = cVar1 * '\x14';
  return;
}
