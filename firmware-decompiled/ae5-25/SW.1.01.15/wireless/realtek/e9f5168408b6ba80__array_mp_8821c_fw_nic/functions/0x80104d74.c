// 功能：功能未能确认。读取 0x8003e444 的字，写入 a0+0x0 指向的字。
// 名称：FUN_80104d74
// 地址：0x80104d74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034d74。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104d74(undefined4 param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = puRam8003e448;
  uVar2 = (param_2 & 0x1ff) << 0x10;
  *puRam8003e448 = param_3 & 0xff | uRam8003e444 | uVar2;
  *puVar1 = uRam8003e310 | uVar2;
  return;
}
