// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffe、0xffff8f01。
// 名称：FUN_8004cee8
// 地址：0x8004cee8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cee8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = uRam80201b90;
  uVar2 = uRam80201b8c;
  uVar1 = uRam802015e0;
  uRam80205138 = uRam80201b8c;
  uRam80205160 = 0xfffe;
  uRam8020513c = uRam80201b90;
  uRam80205140 = 0xffff8f01;
  uRam80205144 = uRam802015e0;
  *puRam80201458 = 0xfffe;
  *puRam8020145c = uVar2;
  *puRam80201460 = uVar3;
  *puRam80201468 = 0xffff8f01;
  *puRam8020146c = uVar1;
  return;
}
