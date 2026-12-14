// 功能：取偏移低 9 位移到位 16 至 24，先附加数据低字节和写掩码，再以同一偏移写入另一控制字。
// 名称：FUN_801026a4
// 地址：0x801026a4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800326a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801026a4(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = puRam80037278;
  uVar2 = (param_2 & 0x1ff) << 0x10;
  *puRam80037278 = param_3 & 0xff | uRam80037274 | uVar2;
  *puVar1 = uRam8003727c | uVar2;
  return;
}
