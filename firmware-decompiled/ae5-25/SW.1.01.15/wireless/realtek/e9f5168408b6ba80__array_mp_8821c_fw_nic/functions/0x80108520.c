// 功能：按五项索引选择状态字，从缓存清除第二参数掩码并通知相应寄存器。
// 名称：FUN_80108520
// 地址：0x80108520
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038520。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108520(undefined4 param_1,uint param_2)

{
  uint *puVar1;

  switch(param_1) {
  case 0:
    uRam802001c8 = ~param_2 & uRam802001c8;
    *puRam8003e7bc = uRam802001c8;
    puVar1 = puRam8003e718;
    break;
  case 1:
    uRam802001cc = ~param_2 & uRam802001cc;
    *puRam8003e7c4 = uRam802001cc;
    puVar1 = puRam8003e7c0;
    break;
  case 2:
    uRam802001d0 = ~param_2 & uRam802001d0;
    *puRam8003e7cc = uRam802001d0;
    puVar1 = puRam8003e7c8;
    break;
  case 3:
    uRam802001d4 = ~param_2 & uRam802001d4;
    *puRam8003e7d4 = uRam802001d4;
    puVar1 = puRam8003e7d0;
    break;
  case 4:
    uRam802001d8 = ~param_2 & uRam802001d8;
    *puRam8003e7dc = uRam802001d8;
    *puRam8003e7d8 = param_2;
  default:
    return;
  }
  *puVar1 = param_2;
  return;
}
