// 功能：功能未能确认。把调用转交给 0x8010a7f0，传递 0x80207618,0,参数1,1,0。
// 名称：FUN_800331cc
// 地址：0x800331cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801031cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800331cc(undefined1 param_1)

{
  FUN_8010a7f0(uRam80207618,0,param_1,1,0);
  return;
}
