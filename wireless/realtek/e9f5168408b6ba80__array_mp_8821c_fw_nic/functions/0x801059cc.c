// 功能：通过地址 0x802073c4 中的指针转交处理，传入 0x1b,1,参数1。
// 名称：FUN_801059cc
// 地址：0x801059cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800359cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801059cc(undefined4 param_1)

{
  (*pcRam802073c4)(0x1b,1,param_1);
  return;
}
