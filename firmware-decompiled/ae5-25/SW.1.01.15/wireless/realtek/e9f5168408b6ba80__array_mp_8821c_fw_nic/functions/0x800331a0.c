// 功能：功能未能确认。读取 0x802075f0 的字，写入 v1+0x18 指向的字节，调用 0x8010a7f0。
// 名称：FUN_800331a0
// 地址：0x800331a0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801031a0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800331a0(undefined2 param_1)

{
  undefined1 auStack_10 [12];

  auStack_10[0] = 7;
  FUN_8010a7f0(uRam802075f0,auStack_10,param_1,1,0);
  return;
}
