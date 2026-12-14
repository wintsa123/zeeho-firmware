// 功能：功能未能确认。通过地址 0x802004b0 中的指针转交处理。
// 名称：FUN_8004f1bc
// 地址：0x8004f1bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f1bc(int param_1,int param_2,uint param_3)

{
  (*pcRam802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95bc),0xffffffff,
                   uRam802015ec & (uRam802015e0 & param_3 | param_2 << 0x14));
  return;
}
