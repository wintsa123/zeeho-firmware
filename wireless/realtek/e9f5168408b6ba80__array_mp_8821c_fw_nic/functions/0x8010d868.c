// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003d868、0xffff3fff、0xffffefff。
// 名称：FUN_8010d868
// 地址：0x8010d868
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d868。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d868(char param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;

  puVar4 = puRam8003e920;
  puVar3 = puRam8003e724;
  puVar2 = puRam8003e720;
  puVar1 = puRam8003e68c;
  if (cRam802042fc == '\x02') {
    if (param_1 == '\0') {
      uRam80207dac = *puRam8003e6a0;
      uRam80207da0 = *puRam8003e68c;
      uRam80207da4 = *puRam8003e920;
      uRam80207d9c = *puRam8003e720;
      uRam80207da8 = *puRam8003e724;
      uVar5 = uRam8003e998 | uRam80207d9c;
      uVar6 = uRam8003e42c | uRam80207da8;
      *puRam8003e6a0 = uRam8003e99c;
      *puVar1 = 4;
      *puVar4 = uRam8003e9a0;
      *puVar2 = uVar5 & 0xffff3fff;
      *puVar3 = uVar6 & 0xffffefff;
    }
    else {
      *puRam8003e6a0 = uRam80207dac;
      *puRam8003e68c = uRam80207da0;
      *puRam8003e920 = uRam80207da4;
      *puRam8003e720 = uRam80207d9c;
      *puRam8003e724 = uRam80207da8;
    }
  }
  return;
}
