// 功能：用偏移低 9 位组成读取命令并提交给 0x80037278 指向的端口，再返回另一端口的字节。
// 名称：FUN_801026d8
// 地址：0x801026d8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800326d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_801026d8(undefined4 param_1,uint param_2)

{
  *puRam80037278 = (param_2 & 0x1ff) << 0x10 | uRam8003727c;
  return *puRam80037280;
}
