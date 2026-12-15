// 功能：把调用转交给 0x8010806c，传递 参数1。
// 名称：FUN_80109a18
// 地址：0x80109a18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039a18。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109a18(undefined1 param_1)

{
  FUN_8010806c(param_1);
  return;
}
