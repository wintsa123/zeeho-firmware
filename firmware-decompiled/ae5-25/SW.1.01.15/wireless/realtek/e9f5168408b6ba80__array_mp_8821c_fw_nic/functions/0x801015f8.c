// 功能：通过地址 0x80207250 中的指针转交处理，传入 0x80207edc,参数1,5。
// 名称：FUN_801015f8
// 地址：0x801015f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800315f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801015f8(undefined4 param_1)

{
  (*pcRam80207250)(0x80207edc,param_1,5);
  return;
}
