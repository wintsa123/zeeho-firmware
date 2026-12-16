// 功能：通过地址 0x80200688 中的指针转交处理，传入 0x24,2,参数1。
// 名称：FUN_800561c0
// 地址：0x800561c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800561c0(undefined4 param_1)

{
  (*pcRam80200688)(0x24,2,param_1);
  return;
}
