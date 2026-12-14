// 功能：功能未能确认。把调用转交给 0x8010a7f0，传递 0x802073a4,0,参数1,1,0。
// 名称：FUN_80033988
// 地址：0x80033988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103988。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033988(undefined1 param_1)

{
  FUN_8010a7f0(uRam802073a4,0,param_1,1,0);
  return;
}
